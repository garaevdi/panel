config_h_conf = configuration_data()
config_h_conf.set_quoted('APP_ID', app_id)
config_h_conf.set_quoted('APP_PATH', app_path)
config_h = configure_file(
    configuration: config_h_conf,
    output: 'config.h'
)

deps = [
    dependency('peel'),
    dependency('gtk4'),
    dependency('libadwaita-1'),
    dependency('gtk4-layer-shell-0')
]

peel_gen = find_program('peel-gen', required: true)
peel_h = custom_target(
    'peel-codegen',
    command: [
        peel_gen,
        '--recursive',
        '--out-dir', '@OUTDIR@',
        'Gtk', '4.0',
        'Adw', '1',
        'Gtk4LayerShell', '1.0'
    ],
    output: 'peel'
)

sources = [
    resources,
    config_h,
    peel_h,
    'panel-application.cpp',
    'panel-application.hpp',
    'panel-window.cpp',
    'panel-window.hpp'
]

executable(
    meson.project_name(),
    sources,
    dependencies: deps,
    install: true
)