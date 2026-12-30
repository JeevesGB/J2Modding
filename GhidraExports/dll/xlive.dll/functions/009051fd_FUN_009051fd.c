// FUN_009051fd at 009051fd

void FUN_009051fd(int param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  
  iVar1 = FUN_00904ae6(param_1,*(undefined4 *)(param_1 + 0x68),*(undefined2 *)(param_1 + 0x6e),
                       *(undefined2 *)(param_1 + 0x6c),0x80000,0,0,0,0);
  if (iVar1 != 0) {
    uVar2 = FUN_0090466c(param_1);
    *(undefined4 *)(param_1 + 0xac) = 0;
    puVar3 = (uint *)FUN_008feada();
    *puVar3 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
    uVar2 = *(uint *)(param_1 + 0xe8);
    puVar3[1] = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
    *(undefined1 *)((int)puVar3 + 9) = 0x10;
    *(undefined1 *)(puVar3 + 2) = 0x50;
    *(ushort *)((int)puVar3 + 10) =
         CONCAT11((char)*(undefined2 *)(param_1 + 0xec),
                  (char)((ushort)*(undefined2 *)(param_1 + 0xec) >> 8));
    FUN_008faea3(*(undefined4 *)(param_1 + 8),iVar1,*(undefined4 *)(param_1 + 0x68),6,0);
  }
  return;
}

