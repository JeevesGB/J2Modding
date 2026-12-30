// FUN_00949144 at 00949144

LRESULT FUN_00949144(HWND param_1,int param_2,WPARAM param_3,undefined4 param_4)

{
  int iVar1;
  LRESULT LVar2;
  undefined1 local_8 [4];
  
  iVar1 = FUN_0093861b();
  if ((iVar1 == 0) && (iVar1 = FUN_00938621(0), iVar1 == 0)) {
    if (param_2 == 0x281) {
      LVar2 = DefWindowProcW(param_1,0x281,param_3,0);
      return LVar2;
    }
  }
  else {
    iVar1 = FUN_0093eb31(iVar1,DAT_00ab6260);
    if (iVar1 != 0) {
      FUN_0093e5b3(iVar1,local_8);
      LVar2 = FUN_0095211d(param_1,param_2,param_3,param_4);
      return LVar2;
    }
  }
  return 0;
}

