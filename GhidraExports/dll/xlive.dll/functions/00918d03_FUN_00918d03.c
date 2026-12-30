// FUN_00918d03 at 00918d03

undefined4 __thiscall FUN_00918d03(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_009121c7();
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0x8007000e;
  }
  else {
    puVar1[1] = 0;
    *puVar1 = param_2;
    puVar1[2] = *(undefined4 *)(param_1 + 0x18);
    if (*(int *)(param_1 + 0x18) == 0) {
      *(undefined4 **)(param_1 + 0x14) = puVar1;
    }
    else {
      *(undefined4 **)(*(int *)(param_1 + 0x18) + 4) = puVar1;
    }
    *(undefined4 **)(param_1 + 0x18) = puVar1;
    uVar2 = 0;
  }
  return uVar2;
}

