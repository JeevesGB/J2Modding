// FUN_0099b7df at 0099b7df

void FUN_0099b7df(int param_1,int param_2,char param_3,char param_4)

{
  char cVar1;
  int iVar2;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_424;
  undefined2 local_420;
  undefined4 local_41e;
  undefined4 local_41a;
  undefined4 local_414;
  undefined1 local_410 [1024];
  undefined4 local_10;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  FUN_009969f1(3,0,1);
  local_430 = *(undefined4 *)(param_2 + 0x10);
  local_42c = 0;
  local_428 = 0;
  local_424 = 0;
  cVar1 = FUN_0099aec4(local_430);
  if (cVar1 == '\0') {
    param_4 = '\0';
  }
  if (param_4 == '\0') {
LAB_0099b84a:
    if (param_3 != '\0') {
      FUN_0099af69(param_2);
      local_420 = 3;
      local_41e = *(undefined4 *)(param_2 + 0x10);
      local_41a = 0;
      iVar2 = FUN_0099e285(&local_420,local_410,local_10);
      if (iVar2 < 0) goto LAB_0099b8fd;
    }
  }
  else if (param_3 != '\0') {
    FUN_0099b557(*(undefined4 *)(param_1 + 0x20),param_2);
    goto LAB_0099b84a;
  }
  iVar2 = FUN_00996a36(param_1,1);
  if (-1 < iVar2) {
    cVar1 = FUN_0099e6d2(&local_430,&local_414);
    if (cVar1 != '\0') {
      if (param_4 != '\0') {
        FUN_00996234(local_414);
        cVar1 = '\0';
      }
      if (cVar1 != '\0') goto LAB_0099b8fd;
    }
    FUN_0099626c(&local_430);
    FUN_00996a1b(param_1);
  }
LAB_0099b8fd:
  FUN_0099cff5();
  FUN_0045228a();
  return;
}

