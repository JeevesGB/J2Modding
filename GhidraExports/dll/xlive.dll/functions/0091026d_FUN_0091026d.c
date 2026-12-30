// FUN_0091026d at 0091026d

undefined4 __thiscall FUN_0091026d(int *param_1,int *param_2,undefined4 *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  bool bVar4;
  undefined1 local_14 [8];
  undefined1 local_c [4];
  int local_8;
  
  if (*param_2 == 0) {
    *param_3 = 1;
    bVar1 = false;
    bVar2 = false;
    while( true ) {
      iVar3 = Ordinal_651(param_1[0x74],0,&local_8,local_c);
      if (iVar3 == 0) break;
      if ((local_8 == 10) || (local_8 == 0x2000001)) {
        if ((char)param_1[0x6e] == '\0') {
          (**(code **)(*param_1 + 0x10))();
        }
        else {
          iVar3 = FUN_0053bdeb(param_1[4],2,local_14);
          if (iVar3 < 0) {
            *(undefined1 *)(param_1 + 0x6e) = 0;
          }
        }
      }
      else if (local_8 + 0xfbffffffU < 9) {
        bVar1 = true;
      }
      else if (local_8 == 0x200000a) {
        bVar2 = true;
      }
    }
    bVar4 = (char)param_1[0x6e] == '\0';
    if (!bVar4) {
      if (bVar1) {
        FUN_0090feeb();
      }
      bVar4 = (char)param_1[0x6e] == '\0';
    }
    if (((!bVar4) && (bVar2)) && ((char)param_1[0x73] != '\0')) {
      FUN_0090ffe3();
    }
  }
  return 0;
}

