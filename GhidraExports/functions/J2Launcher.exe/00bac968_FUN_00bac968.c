// FUN_00bac968 at 00bac968

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00bac968(int param_1,int param_2)

{
  int iVar1;
  
  FUN_00babf48();
  *(undefined4 *)(param_1 + 0xa0) = 0x151a0;
  *(undefined4 *)(param_1 + 0x1c) = 1;
  FUN_00babec8();
  *(undefined4 *)(param_1 + 200) = 1;
  *(undefined1 *)(param_1 + 0x174) = 0x43;
  *(undefined1 *)(param_1 + 0x1f7) = 0x43;
  *(undefined4 *)(param_1 + 0xb8) = 0x15ac7;
  LOCK();
  _DAT_00015aba = _DAT_00015aba + 1;
  UNLOCK();
  FUN_00bb2978();
  *(int *)(param_1 + 0xc0) = param_2;
  if (param_2 == 0) {
    *(int *)(param_1 + 0xc0) = _DAT_00015a7c + -1;
  }
  FUN_00bb2fe8();
  iVar1 = FUN_00bb2848();
  return iVar1 + -3;
}

