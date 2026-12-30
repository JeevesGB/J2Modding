// FUN_009100a9 at 009100a9

uint __fastcall FUN_009100a9(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(param_1 + 8);
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  uVar1 = FUN_00538ebc(*(undefined4 *)(param_1 + 0x30),0,param_1 + 0x34,0xc40,0,
                       (undefined4 *)(param_1 + 8));
  if (uVar1 == 0x3e5) {
    return 0x8000000a;
  }
  if (0 < (int)uVar1) {
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
  return uVar1;
}

