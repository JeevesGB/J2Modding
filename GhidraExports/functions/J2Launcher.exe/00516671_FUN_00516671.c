// FUN_00516671 at 00516671

/* WARNING: Removing unreachable block (ram,0x0051667e) */

undefined8 __fastcall FUN_00516671(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)cpuid_basic_info(0);
  uVar4 = puVar1[1];
  uVar3 = puVar1[2];
  uVar2 = puVar1[3];
  *param_3 = *puVar1;
  param_3[1] = uVar4;
  param_3[2] = uVar3;
  param_3[3] = uVar2;
  param_3[4] = 0;
  return CONCAT44(param_2,in_EAX);
}

