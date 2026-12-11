# SPDX-License-Identifier: MIT
import helpers


def test_mem_black_box():
    helpers.run_subprocess([helpers.path_to_executable("test_mem_black_box")])
