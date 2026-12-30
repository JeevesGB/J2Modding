// FUN_00953852 at 00953852

undefined4 __thiscall FUN_00953852(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  
  uVar2 = *(uint *)(param_1 + 0xe8);
  uVar1 = *(uint *)(param_1 + 0xf0) & 0x10;
  bVar4 = (byte)uVar2;
  if (((((uVar1 == 0x10) || ((bVar4 & 5) != 5)) || ((uVar2 & 0x40) == 0)) &&
      (*(undefined4 *)(param_1 + 0x3c) = *param_2, uVar1 == 0x10)) ||
     (((uVar2 & 10) != 10 || (-1 < (char)bVar4)))) {
    *(undefined4 *)(param_1 + 0x40) = param_2[1];
  }
  iVar3 = *(int *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x44) = param_2[2];
  if (((iVar3 != 0) && (uVar1 != 0x10)) && ((*(byte *)(iVar3 + 0xf0) & 0x20) != 0)) {
    if ((bVar4 & 5) == 5) {
      *(float *)(param_1 + 0x3c) =
           (*(float *)(iVar3 + 0x104) * *(float *)(param_1 + 0x3c)) / *(float *)(iVar3 + 0xc);
    }
    if ((uVar2 & 10) == 10) {
      *(float *)(param_1 + 0x40) =
           (*(float *)(iVar3 + 0x108) * *(float *)(param_1 + 0x40)) / *(float *)(iVar3 + 0x10);
    }
  }
  *(uint *)(param_1 + 0xf0) = *(uint *)(param_1 + 0xf0) | 2;
  return 0;
}

