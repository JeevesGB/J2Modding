// FUN_00912dff at 00912dff

undefined4 __fastcall FUN_00912dff(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x14);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x14) = puVar1[1];
  uVar2 = *puVar1;
  FUN_009121dd(puVar1);
  return uVar2;
}

