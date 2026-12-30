// FUN_00980513 at 00980513

undefined4
FUN_00980513(undefined4 param_1,short *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int param_7)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_254 [512];
  undefined4 local_54;
  int local_4c [10];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  local_54 = 0;
  local_10 = 0;
  local_c = 0;
  iVar2 = (**(code **)(*(int *)PTR_PTR_00a6b164 + 0x20))
                    (param_1,param_2,param_3,param_4,param_5,param_6);
  if (-1 < iVar2) {
    iVar2 = FUN_0097f446(0xd01,&local_8);
    if (-1 < iVar2) {
      iVar2 = FUN_0097f4eb(local_8,0,2,0,&local_c,0,0);
      if (-1 < iVar2) {
        iVar4 = local_c + 0x1c0;
        iVar2 = FUN_0097f446(0xc01,&local_8);
        if (-1 < iVar2) {
          iVar2 = FUN_0097f4eb(local_8,0,2,0,&local_c,0,0);
          if (-1 < iVar2) {
            iVar4 = iVar4 + local_c;
            iVar2 = FUN_0097f446(0xe01,&local_8);
            if (-1 < iVar2) {
              iVar2 = FUN_0097f4eb(local_8,0,3,0x100,&local_c,0,0);
              if (-1 < iVar2) {
                iVar4 = iVar4 + local_c;
                iVar2 = FUN_0097f446(0xe11,&local_8);
                if (-1 < iVar2) {
                  iVar2 = FUN_0097f4eb(local_8,0x40000005,0,iVar4,&local_c,0,0);
                  if (-1 < iVar2) {
                    iVar2 = FUN_00543057(0,local_c,&local_10);
                    if (-1 < iVar2) {
                      psVar3 = param_2;
                      do {
                        sVar1 = *psVar3;
                        psVar3 = psVar3 + 1;
                      } while (sVar1 != 0);
                      local_24 = ((int)psVar3 - (int)(param_2 + 1) >> 1) + 1;
                      local_1c = param_4;
                      iVar2 = FUN_0097f58b(0xe11,local_8,0x40000005,iVar4,local_10,local_c,param_6,
                                           param_5,param_7,&local_20,&local_18,0,&local_14);
                      if (-1 < iVar2) {
                        FUN_004df916(&param_1);
                        FUN_004df916(param_2);
                        FUN_004df916(&param_3);
                        FUN_004df916(param_4);
                        FUN_004df916(&local_24);
                        FUN_004df916(&local_1c);
                        iVar2 = FUN_0097f695(0,0,local_8,0x40000005,0,local_254,local_20,&local_18);
                        if (-1 < iVar2) {
                          *(undefined4 *)(local_14 + 0x1c) = local_18;
                          piVar5 = local_4c;
                          for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
                            *piVar5 = 0;
                            piVar5 = piVar5 + 1;
                          }
                          local_4c[0] = local_14;
                          iVar2 = FUN_005386f9(0xfc,local_8 & 0xffff | 0x50000,param_7,local_4c,0x28
                                              );
                          if (-1 < iVar2) {
                            if (param_7 != 0) {
                              return 0x3e5;
                            }
                            GetLastError();
                    /* WARNING: Subroutine does not return */
                            FUN_008e7b19();
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00a20549();
}

