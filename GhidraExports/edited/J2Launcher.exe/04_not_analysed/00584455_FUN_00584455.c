// FUN_00584455 at 00584455

char * FUN_00584455(undefined4 param_1)

{
  char local_84 [128];
  
  switch(param_1) {
  case 0:
    return s_success_00c66dec;
  case 1:
    return s_failed_00c66de4;
  case 2:
    return s_failed_to_load_WNASPI32_DLL_00c66dc8;
  case 3:
    return s_failed_to_get_ASPI_function_addr_00c66da0;
  case 4:
    return s_no_ASPI_devices_found_00c66d88;
  case 5:
    return s_failed_init_00c66d7c;
  case 6:
    return s_command_unsuccessful_00c66d64;
  case 7:
    return s_old_ASPI_manager_00c66d50;
  case 8:
    return s_no_ASPI_manager_resident_00c66d34;
  case 9:
    return s_mismatched_ASPI_components_00c66d18;
  case 10:
    return s_no_adapters_00c66d0c;
  case 0xb:
    return s_bad_ASPI_install_00c66cf8;
  default:
    _sprintf(local_84,s_unknown___d__00c61158,param_1);
    return local_84;
  }
}

