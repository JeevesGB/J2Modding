// FUN_009c6d80 at 009c6d80

uint __fastcall FUN_009c6d80(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(param_1 + 8);
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  uVar1 = FUN_00538ebc(*(undefined4 *)(param_1 + 0x3c),0x80,param_1 + 0x40,0x1f8,0,
                       (undefined4 *)(param_1 + 8));
  if (uVar1 == 0x3e5) {
    return 0x8000000a;
  }
  if (0 < (int)uVar1) {
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
  return uVar1;
}

