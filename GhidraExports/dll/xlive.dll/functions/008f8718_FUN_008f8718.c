// FUN_008f8718 at 008f8718

void __thiscall
FUN_008f8718(int param_1,int param_2,int param_3,undefined2 param_4,void *param_5,size_t param_6,
            void *param_7,size_t param_8)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  
  uVar3 = 0x80004;
  if (*(short *)(param_3 + 0xba) == 0x10) {
    uVar3 = 0x90004;
  }
  iVar1 = FUN_008fe8f2(param_2,0x7654454e,uVar3,param_6 + 4 + param_8,0,0,0,0,0);
  if (iVar1 != 0) {
    FUN_008f6915(iVar1,*(undefined4 *)(param_3 + 4),
                 *(undefined1 *)(param_2 * 0x80 + param_1 + 0x110),0);
    puVar2 = (undefined2 *)FUN_008fe47c();
    *puVar2 = param_4;
    puVar2[1] = (short)param_6 + 4 + (short)param_8;
    if (param_6 != 0) {
      memcpy(puVar2 + 2,param_5,param_6);
    }
    if (param_8 != 0) {
      memcpy((void *)((int)puVar2 + param_6 + 4),param_7,param_8);
    }
    FUN_008f7eef(param_2,iVar1,param_3,0);
  }
  return;
}

