// FUN_0099150e at 0099150e

void __thiscall FUN_0099150e(uint param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint local_c;
  uint local_8;
  
  local_c = param_1;
  local_8 = param_1;
  if ((((*(char *)(param_1 + 0x80) != '\0') && (iVar3 = *(int *)(param_1 + 0x5c), iVar3 != 0)) &&
      (*(undefined1 *)(param_1 + 0x80) = 0, param_2 != 0)) &&
     ((*(char *)(param_1 + 0x81) == '\0' && (param_2 != -0x74)))) {
    iVar3 = FUN_0098f8f3(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),param_1,
                         iVar3 + 0x50);
    if (iVar3 == -0x7feaaf00) {
      *(undefined1 *)(param_1 + 0x81) = 1;
    }
    else if (iVar3 < 0) {
      *(undefined1 *)(param_1 + 0x80) = 1;
    }
  }
  if (((*(byte *)(param_1 + 0x58) & 0x10) != 0) &&
     ((*(int *)(param_1 + 0x7c) == 2 || (*(int *)(param_1 + 0x7c) == 1)))) {
    FUN_0055ab46(&local_c);
    if ((*(int *)(param_1 + 0x54) - local_8 == (uint)(*(uint *)(param_1 + 0x50) < local_c)) &&
       ((*(uint *)(param_1 + 0x50) - local_c < 600000000 && (iVar3 = FUN_00990ade(), -1 < iVar3))))
    {
      puVar1 = (uint *)(param_1 + 0x50);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + 3000000000;
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + (uint)(0x4d2fa1ff < uVar2);
    }
  }
  return;
}

