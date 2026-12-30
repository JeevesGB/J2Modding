// FUN_0055b17f at 0055b17f

int FUN_0055b17f(int param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  short *local_c;
  undefined4 local_8;
  
  local_20 = 0;
  iVar1 = FUN_0055acca(param_1,&local_20);
  if (iVar1 == 0) {
    local_c = (short *)0x0;
    local_1c = 0;
    iVar1 = FUN_0055afeb(local_20,&local_1c,&local_c);
    if (iVar1 == 0) {
      if (((local_c == (short *)0x0) || (*local_c == 0)) || (*local_c != 0x5c)) {
        local_8 = 0;
        iVar1 = FUN_009751a6(local_1c,&local_10);
        if (iVar1 == 0) {
          iVar1 = FUN_0055afa3(local_10,&local_8);
          if (iVar1 == 0) {
            do {
              param_1 = 0;
              iVar1 = FUN_0055afa3(local_8,&param_1);
              if (iVar1 == 0) {
                iVar1 = FUN_00975c91(param_1);
              }
              FUN_00975c7a();
            } while (iVar1 == 0);
            if (-1 < iVar1) {
              iVar1 = FUN_0097518d(local_8,&local_18);
              if (iVar1 == 0) {
                if (local_c == (short *)0x0) {
                  iVar1 = FID_conflict__StringCchCopyA_12(param_2,param_3,local_8);
                }
                else {
                  iVar1 = FUN_0097503b(&local_14,L"%s\\%s",local_18,local_c);
                  if (iVar1 == 0) {
                    iVar1 = FUN_009751a6(local_14,&param_1);
                    if (iVar1 == 0) {
                      iVar1 = FID_conflict__StringCchCopyA_12(param_2,param_3,param_1);
                      if (param_1 != 0) {
                        FUN_005431b5(param_1);
                        param_1 = 0;
                      }
                    }
                    if (local_14 != 0) {
                      FUN_005431b5(local_14);
                    }
                  }
                }
                if (local_18 != 0) {
                  FUN_005431b5(local_18);
                }
              }
            }
          }
          else if (iVar1 == 1) {
            iVar1 = FID_conflict__StringCchCopyA_12(param_2,param_3,param_1);
          }
          if (local_10 != 0) {
            FUN_005431b5(local_10);
            local_10 = 0;
          }
        }
        FUN_00975c7a();
      }
      else {
        iVar1 = -0x7ff8ffa9;
      }
    }
    else if (iVar1 == 1) {
      *param_2 = 0;
    }
    FUN_00975c7a();
    FUN_00975c7a();
  }
  FUN_00975c7a();
  return iVar1;
}

