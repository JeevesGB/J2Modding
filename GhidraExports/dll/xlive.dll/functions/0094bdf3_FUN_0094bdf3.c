// FUN_0094bdf3 at 0094bdf3

undefined4 __thiscall FUN_0094bdf3(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  puVar1 = (undefined4 *)FUN_00936e15(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = &PTR_FUN_0045b174;
  }
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0x8007000e;
  }
  else {
    *param_2 = puVar1;
    puVar1[1] = *(undefined4 *)(param_1 + 0xc0);
    *(undefined4 *)(param_1 + 0xc0) = puVar1;
    uVar2 = 0;
  }
  return uVar2;
}

