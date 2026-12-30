// FUN_00904b9b at 00904b9b

void __thiscall FUN_00904b9b(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if (*(int *)(param_3 + 0x28) < 2) {
    *(undefined4 *)(param_2 + 0xac) = 0;
    if ((param_4 != 0) && (3 < ((byte)*(undefined4 *)(param_3 + 8) & 7))) {
      iVar2 = FUN_008f70c0(*(undefined4 *)(param_2 + 8),param_3,*(undefined4 *)(param_2 + 0x68));
      if (iVar2 == 0) goto LAB_00904c42;
    }
    puVar3 = (uint *)FUN_008feada();
    *(byte *)(puVar3 + 2) = (*(char *)(param_3 + 0x37) + 3U & 0x3c) << 2;
    FUN_008fe391(*(undefined2 *)(param_2 + 0x6e),*(undefined2 *)(param_2 + 0x6c));
    uVar5 = *(uint *)(param_3 + 0x2c);
    *puVar3 = uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18;
    uVar5 = *(uint *)(param_2 + 0xe8);
    puVar3[1] = uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18;
    *(undefined1 *)((int)puVar3 + 9) = *(undefined1 *)(param_3 + 0x36);
    *(ushort *)((int)puVar3 + 10) =
         CONCAT11((char)*(undefined2 *)(param_2 + 0xec),
                  (char)((ushort)*(undefined2 *)(param_2 + 0xec) >> 8));
    *(int *)(param_3 + 0x28) = *(int *)(param_3 + 0x28) + 1;
    FUN_008faea3(*(undefined4 *)(param_2 + 8),param_3,*(undefined4 *)(param_2 + 0x68),6,0);
  }
LAB_00904c42:
  iVar2 = FUN_00904533(0);
  if (param_3 == iVar2) {
    param_1 = *(int *)(param_2 + 8) * 0x40 + 0x9e8 + param_1;
    if ((*(uint *)(param_2 + 0x28) & 0x80000) == 0) {
      bVar1 = *(byte *)(param_1 + 0x3c);
    }
    else {
      bVar1 = *(byte *)(param_1 + 0x3e);
    }
    uVar5 = *(int *)(param_2 + 0x100) << (*(byte *)(param_3 + 0x34) & 0x1f);
    *(uint *)(param_2 + 0xb4) = uVar5;
    if (uVar5 < (uint)bVar1 * 5) {
      *(uint *)(param_2 + 0xb4) = (uint)bVar1 * 5;
    }
    uVar5 = (uint)*(byte *)(param_1 + 0x3d) * 5;
    if (uVar5 < *(uint *)(param_2 + 0xb4)) {
      *(uint *)(param_2 + 0xb4) = uVar5;
    }
    uVar4 = FUN_008fe61f(param_2 + 0x8c,*(undefined4 *)(param_2 + 0xb4));
    *(undefined4 *)(param_2 + 0xb4) = uVar4;
  }
  *(short *)(param_3 + 0x34) = *(short *)(param_3 + 0x34) + 1;
  return;
}

