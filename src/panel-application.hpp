#pragma once

#include "config.h"

#include <peel/Adw/Adw.h>
#include <peel/Gdk/Gdk.h>
#include <peel/Gio/Gio.h>
#include <peel/class.h>

using namespace peel;

namespace Panel
{
class Application final : public Adw::Application
{
  PEEL_SIMPLE_CLASS (Application, Adw::Application);
  friend class Gio::Application;

  RefPtr<Gio::ListModel> monitors;

  inline void
  vfunc_activate ();

public:
  static RefPtr<Application>
  create ()
  {
    return Object::create<Application> (prop_application_id (), APP_ID,
      prop_flags (), Gio::Application::Flags::DEFAULT_FLAGS);
  }
};
} // namespace Panel