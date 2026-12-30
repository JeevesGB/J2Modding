// FUN_00797000 at 00797000

/* WARNING: Removing unreachable block (ram,0x00797016) */

undefined8 __fastcall FUN_00797000(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar2 = 0xffffffff;
  if (param_3 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)cpuid_basic_info(0);
    uVar2 = *puVar1;
    uVar4 = puVar1[2];
    uVar3 = puVar1[3];
    *param_3 = puVar1[1];
    param_3[1] = uVar4;
    param_3[2] = uVar3;
    *(undefined1 *)(param_3 + 3) = 0;
  }
  return CONCAT44(param_2,uVar2);
}

