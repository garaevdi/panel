#pragma once

#include <peel/Adw/Adw.h>
#include <peel/Gtk4LayerShell/Gtk4LayerShell.h>
#include <peel/class.h>

using namespace peel;

namespace Panel
{
class Window final : public Adw::Window
{
  PEEL_SIMPLE_CLASS (Window, Adw::Window);
  friend class Adw::Window;

  RefPtr<Gdk::Monitor> monitor;

  template <typename F>
  static void
  define_properties (F &f)
  {
    f.prop (prop_monitor ())
      .get (&Window::get_monitor)
      .set (&Window::set_monitor);
  }

  inline void
  init (Class *);

  inline void
  vfunc_dispose ();

  void
  set_monitor (Gdk::Monitor *);

public:
  Gdk::Monitor *
  get_monitor ()
  {
    return monitor;
  }

  PEEL_PROPERTY (Gdk::Monitor, monitor, "monitor");

  static Window *
  create (Adw::Application *app, Gdk::Monitor *monitor)
  {
    return Object::create<Window> (
      prop_application (), app, prop_monitor (), monitor);
  }
};
} // namespace Panel