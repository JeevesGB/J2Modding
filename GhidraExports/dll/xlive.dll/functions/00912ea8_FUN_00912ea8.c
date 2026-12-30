// FUN_00912ea8 at 00912ea8

int __thiscall FUN_00912ea8(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  
  iVar2 = FUN_00912dd2(param_2);
  if (-1 < iVar2) {
    puVar3 = (uint *)(param_1 + 0x1c);
    puVar4 = param_2 + 8;
    for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    if ((*param_2 & 1) != 0) {
      uVar1 = param_2[1];
      *(uint *)(param_1 + 0x1c) = uVar1;
      FUN_0091aa3d(uVar1,param_1 + 0x20);
    }
    if ((*param_2 & 2) != 0) {
      *(undefined4 *)(param_1 + 0x38) = 2;
    }
    if ((*param_2 & 4) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | 4;
    }
    if ((*param_2 & 8) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | 8;
    }
    if ((*param_2 & 0x10) != 0) {
      *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | 0x10;
    }
    if ((*param_2 & 0x20) != 0) {
      *(uint *)(param_1 + 0x3c) = param_2[4];
    }
    if ((*param_2 & 0x40) != 0) {
      *(uint *)(param_1 + 0x40) = param_2[2];
    }
    if ((*param_2 & 0x100) != 0) {
      *(uint *)(param_1 + 0x44) = param_2[3];
    }
    if ((*param_2 & 0x80) != 0) {
      *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 1;
    }
    if ((*param_2 & 0x400) != 0) {
      *(uint *)(param_1 + 0x48) = param_2[6];
    }
    if ((*param_2 & 0x800) != 0) {
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xfffffff8;
      *(uint *)(param_1 + 0x50) = param_2[7] & 7 | *(uint *)(param_1 + 0x50);
    }
    if ((*param_2 & 0x1000) != 0) {
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xffffffc7;
      *(uint *)(param_1 + 0x50) = param_2[7] & 0x38 | *(uint *)(param_1 + 0x50);
    }
    iVar2 = 0;
  }
  return iVar2;
}

