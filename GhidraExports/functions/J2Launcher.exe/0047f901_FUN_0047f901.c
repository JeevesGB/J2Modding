// FUN_0047f901 at 0047f901

undefined8 __fastcall FUN_0047f901(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  uint *puVar1;
  undefined4 in_EAX;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  *param_4 = param_3;
  if (param_3 == 0) {
    puVar1 = (uint *)cpuid_basic_info(0);
  }
  else if (param_3 == 1) {
    puVar1 = (uint *)cpuid_Version_info(1);
  }
  else if (param_3 == 2) {
    puVar1 = (uint *)cpuid_cache_tlb_info(2);
  }
  else if (param_3 == 3) {
    puVar1 = (uint *)cpuid_serial_info(3);
  }
  else if (param_3 == 4) {
    puVar1 = (uint *)cpuid_Deterministic_Cache_Parameters_info(4);
  }
  else if (param_3 == 5) {
    puVar1 = (uint *)cpuid_MONITOR_MWAIT_Features_info(5);
  }
  else if (param_3 == 6) {
    puVar1 = (uint *)cpuid_Thermal_Power_Management_info(6);
  }
  else if (param_3 == 7) {
    puVar1 = (uint *)cpuid_Extended_Feature_Enumeration_info(7);
  }
  else if (param_3 == 9) {
    puVar1 = (uint *)cpuid_Direct_Cache_Access_info(9);
  }
  else if (param_3 == 10) {
    puVar1 = (uint *)cpuid_Architectural_Performance_Monitoring_info(10);
  }
  else if (param_3 == 0xb) {
    puVar1 = (uint *)cpuid_Extended_Topology_info(0xb);
  }
  else if (param_3 == 0xd) {
    puVar1 = (uint *)cpuid_Processor_Extended_States_info(0xd);
  }
  else if (param_3 == 0xf) {
    puVar1 = (uint *)cpuid_Quality_of_Service_info(0xf);
  }
  else if (param_3 == -0x7ffffffe) {
    puVar1 = (uint *)cpuid_brand_part1_info(0x80000002);
  }
  else if (param_3 == -0x7ffffffd) {
    puVar1 = (uint *)cpuid_brand_part2_info(0x80000003);
  }
  else if (param_3 == -0x7ffffffc) {
    puVar1 = (uint *)cpuid_brand_part3_info(0x80000004);
  }
  else {
    puVar1 = (uint *)cpuid(param_3);
  }
  uVar4 = puVar1[1];
  uVar3 = puVar1[2];
  uVar2 = puVar1[3];
  param_4[1] = *puVar1 & 0xffffffdf;
  param_4[2] = uVar4;
  param_4[3] = uVar3;
  param_4[4] = uVar2;
  param_4[5] = 0;
  return CONCAT44(param_2,in_EAX);
}

