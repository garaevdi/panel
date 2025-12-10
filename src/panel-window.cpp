#include "panel-window.hpp"

#include "config.h"

namespace Panel
{
PEEL_CLASS_IMPL (Window, "PanelWindow", Adw::Window);

inline void
Window::Class::init ()
{
  override_vfunc_dispose<Window> ();
  set_template_from_resource (APP_PATH "/ui/panel-window.ui");
}

inline void
Window::init (Class *)
{
  init_template ();
  Gtk4LayerShell::init_for_window (this);
  Gtk4LayerShell::set_monitor (this, monitor);
  Gtk4LayerShell::set_anchor (this, Gtk4LayerShell::Edge::TOP, true);
  Gtk4LayerShell::set_anchor (this, Gtk4LayerShell::Edge::LEFT, true);
  Gtk4LayerShell::set_anchor (this, Gtk4LayerShell::Edge::RIGHT, true);
  Gtk4LayerShell::auto_exclusive_zone_enable(this);
}

void
Window::set_monitor (Gdk::Monitor *new_monitor)
{
  if (monitor == new_monitor)
    return;

  monitor = new_monitor;
  notify (prop_monitor ());
  Gtk4LayerShell::set_monitor (this, monitor);
}

inline void
Window::vfunc_dispose ()
{
  dispose_template (Type::of<Window> ());
  parent_vfunc_dispose<Window> ();
}
} // namespace Panel