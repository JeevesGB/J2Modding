// FUN_0047f8d3 at 0047f8d3

/* WARNING: Removing unreachable block (ram,0x0047f8e2) */

undefined8 __fastcall FUN_0047f8d3(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint *puVar1;
  undefined4 in_EAX;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  *param_3 = 0;
  puVar1 = (uint *)cpuid_basic_info(0);
  uVar4 = puVar1[1];
  uVar3 = puVar1[2];
  uVar2 = puVar1[3];
  param_3[1] = *puVar1 & 0xffffffdf;
  param_3[2] = uVar4;
  param_3[3] = uVar3;
  param_3[4] = uVar2;
  param_3[5] = 0;
  return CONCAT44(param_2,in_EAX);
}

