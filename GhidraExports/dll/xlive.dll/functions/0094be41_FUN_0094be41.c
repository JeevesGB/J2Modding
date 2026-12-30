// FUN_0094be41 at 0094be41

undefined4 __fastcall FUN_0094be41(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00936e15(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = 0;
    puVar1[2] = 1;
    *puVar1 = &PTR_FUN_0045b174;
  }
  if (puVar1 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  puVar1[1] = *(undefined4 *)(param_1 + 0xc0);
  *(undefined4 *)(param_1 + 0xc0) = puVar1;
  return 0;
}

