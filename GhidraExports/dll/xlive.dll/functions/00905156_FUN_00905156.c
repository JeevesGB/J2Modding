// FUN_00905156 at 00905156

void FUN_00905156(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                 uint param_6,byte param_7)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = FUN_00904ae6(param_1,param_2,param_3,param_4,0x80000,0,0,0,0);
  if (iVar1 != 0) {
    puVar2 = (uint *)FUN_008feada();
    *puVar2 = param_5 >> 0x18 | (param_5 & 0xff0000) >> 8 | (param_5 & 0xff00) << 8 |
              param_5 << 0x18;
    puVar2[1] = param_6 >> 0x18 | (param_6 & 0xff0000) >> 8 | (param_6 & 0xff00) << 8 |
                param_6 << 0x18;
    *(byte *)((int)puVar2 + 9) = param_7 | 4;
    *(undefined2 *)((int)puVar2 + 10) = 0;
    *(undefined1 *)(puVar2 + 2) = 0x50;
    FUN_008faea3(*(undefined4 *)(param_1 + 8),iVar1,param_2,6,0);
  }
  return;
}

