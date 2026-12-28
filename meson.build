project('postman_2026', 'c', version : '12.42.3', default_options : ['c_std=c11', 'warning_level=3'])

c = meson.get_compiler('c')
deps = [dependency('dl'), dependency('m')]

executable('postman_2026', 'bin/main.c', 'src/input.c', 'src/options.c', 'src/events.c', dependencies : deps, install : true)
