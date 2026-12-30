// FUN_0053ea91 at 0053ea91

undefined4 FUN_0053ea91(undefined4 param_1)

{
  code *pcVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 local_28 [4];
  int local_24;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = (*DAT_00cc777a)(0,0,0xf003f);
  if (local_c == 0) {
    uVar3 = 0;
  }
  else {
    iVar4 = (*DAT_00cc777e)(local_c,param_1,0xf01ff);
    pcVar2 = DAT_00cc7786;
    pcVar1 = DAT_00cc7782;
    uVar3 = 0;
    if (iVar4 != 0) {
      while ((iVar5 = (*pcVar2)(iVar4,local_28), iVar5 != 0 &&
             ((((local_24 == 2 || (local_24 == 3)) || (local_24 == 6)) || (local_24 == 5))))) {
        (*DAT_00cc74b2)(100);
      }
      if (local_24 == 1) {
        local_8 = 1;
      }
      else if (local_24 == 7) {
        local_8 = 2;
      }
      else if (local_24 == 4) {
        local_8 = 3;
      }
      (*pcVar1)(iVar4);
      uVar3 = local_8;
    }
    (*pcVar1)(local_c);
  }
  return uVar3;
}

