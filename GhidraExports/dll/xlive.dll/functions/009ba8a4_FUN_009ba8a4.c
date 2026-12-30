// FUN_009ba8a4 at 009ba8a4

bool __thiscall FUN_009ba8a4(int param_1,int *param_2,undefined2 *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_009ba7b7(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x38),
                       *(uint *)(*(int *)(param_1 + 0x14) + 0x8c) & 0xffffff,
                       *(uint *)(param_1 + 0x30) & 2);
  uVar2 = iVar1 + *(int *)(param_1 + 0x38);
  if (uVar2 <= param_4) {
    FUN_009b8872(param_1,*(byte *)(param_1 + 0x42) >> 4 & 1);
    *param_2 = param_1;
    *param_3 = (short)uVar2;
  }
  return uVar2 <= param_4;
}

