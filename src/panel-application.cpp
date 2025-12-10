#include "panel-application.hpp"

#include "panel-window.hpp"

namespace Panel
{
PEEL_CLASS_IMPL (Application, "PanelApplication", Adw::Application);

inline void
Application::Class::init ()
{
  override_vfunc_activate<Application> ();
}

inline void
Application::vfunc_activate ()
{
  parent_vfunc_activate<Application> ();
  FloatPtr<Gdk::Display> display = Gdk::Display::get_default ();
  monitors = display->get_monitors ();
  for (unsigned i = 0; i < monitors->get_n_items (); i++)
    {
      auto monitor = monitors->get_item (i);
      auto window = Window::create (this, (Gdk::Monitor *)monitor);
      window->present ();
    }
  hold ();
}
} // namespace Panel

int
main (int argc, char *argv[])
{
  RefPtr<Panel::Application> app = Panel::Application::create ();
  return app->run (argc, argv);
}