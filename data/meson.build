resources_conf = configuration_data()
resources_conf.set('APP_PATH', app_path)
resources_file = configure_file(
    input: 'panel.gresource.xml.in',
    configuration: resources_conf,
    output: '@0@.gresource.xml'.format(app_id)
)
resources = gnome.compile_resources(
    '@0@-resources'.format(app_id),
    resources_file,
    c_name: meson.project_name()
)