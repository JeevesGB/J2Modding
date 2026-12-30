// FUN_0098e447 at 0098e447

int __thiscall FUN_0098e447(int param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 local_10;
  int local_c;
  char local_5;
  
  local_5 = '\0';
  local_c = 0;
  cVar1 = FUN_00986f95();
  if (cVar1 == '\0') {
    iVar3 = -0x7feafffd;
  }
  else {
    if (param_2 == (undefined4 *)0x0) {
      local_10 = 0xfffe07d1;
    }
    else {
      local_10 = *param_2;
    }
    FUN_0098c854(1);
    *(undefined4 *)(param_1 + 0x138) = 0;
    if ((char)param_3 == '\0') {
      FUN_00986a59();
    }
    iVar3 = FUN_0098df8d(local_10,&local_c,&local_5);
    iVar2 = local_c;
    if (((-1 < iVar3) && (iVar3 = FUN_0098c78c(local_c,0), -1 < iVar3)) &&
       (iVar3 = FUN_0098c899(iVar2,param_2), -1 < iVar3)) {
      FUN_0099d22f();
      FUN_0099e5f6();
      local_c = 0;
      iVar3 = FUN_0099b969(local_10,param_1,1,0);
      if (iVar3 < 0) goto LAB_0098e58a;
      iVar3 = FUN_0098d52d(local_10,&local_c,0);
      iVar2 = local_c;
      if ((-1 < iVar3) && (iVar3 = FUN_00997808(param_1,local_c,local_10,param_2,0), -1 < iVar3)) {
        FUN_0099d22f();
        FUN_0099e5f6();
        iVar2 = 0;
        iVar3 = FUN_0098dec9(param_2,param_3);
      }
    }
    if (iVar2 != 0) {
      FUN_0099d22f();
      if (iVar3 < 0) {
        if (local_5 != '\0') {
          FUN_0099e612();
        }
      }
      else {
        FUN_0098c816();
      }
      FUN_0099e5f6();
    }
  }
LAB_0098e58a:
  if ((char)param_3 != '\0') {
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined1 *)(param_1 + 0x15) = 0;
  }
  return iVar3;
}

