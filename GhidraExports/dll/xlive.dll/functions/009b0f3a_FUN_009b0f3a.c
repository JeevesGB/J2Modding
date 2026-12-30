// FUN_009b0f3a at 009b0f3a

void FUN_009b0f3a(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 *param_9)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_44;
  undefined4 *local_40;
  int local_3c;
  int local_38;
  undefined1 local_31;
  undefined1 local_30 [40];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_38 = 0;
  local_3c = param_2;
  local_40 = param_9;
  iVar3 = FUN_009b1297();
  if (-1 < iVar3) {
    iVar3 = FUN_009b0f0a(param_5,param_8);
    if (iVar3 == 0) {
      iVar4 = -0x7ff8fff2;
    }
    else {
      iVar4 = FUN_009b0340(param_6,param_7);
      if (iVar4 == 0) {
        iVar4 = FUN_009b038c(param_3,param_4);
        if (iVar4 == 0) {
          *(int *)(iVar3 + 0x38) = iVar3;
          iVar4 = FUN_009aed7e(param_1,iVar3,iVar3 + 0x50);
          if (-1 < iVar4) {
            if (local_3c == 0) {
              iVar4 = FUN_009aed94(*(undefined4 *)(iVar3 + 0x50),1);
              if (-1 < iVar4) {
                EnterCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x1c));
                *(undefined4 *)(iVar3 + 0x48) = 1;
                *(undefined4 *)(iVar3 + 0x54) = 1;
                *(undefined4 *)(iVar3 + 0x5c) = 0xffffffff;
                *(undefined4 *)(iVar3 + 0x58) = 0;
                FUN_009b67c3(1,0x100,0x100);
                *(uint *)(iVar3 + 0x2b0) = *(uint *)(iVar3 + 0x2b0) | 2;
                *(undefined4 *)(iVar3 + 0x44) = 0;
                *(undefined4 *)(iVar3 + 0x40) = 1;
LAB_009b1112:
                LeaveCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x1c));
                *local_40 = *(undefined4 *)(iVar3 + 0x38);
                goto LAB_009b1122;
              }
            }
            else {
              iVar4 = FUN_009af35b(local_3c,local_30);
              if (iVar4 != 0) goto LAB_009b1090;
              local_38 = FUN_009b709a(local_30);
              if (local_38 == 0) {
                iVar4 = -0x7ff8fff2;
              }
              else {
                local_31 = 1;
                iVar4 = FUN_009aeda8(*(undefined4 *)(iVar3 + 0x50),local_3c,&local_31,1,local_38,
                                     &local_44);
                iVar2 = local_38;
                if (-1 < iVar4) {
                  *(undefined4 *)(local_38 + 0x38) = local_44;
                  EnterCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x1c));
                  piVar1 = (int *)(iVar2 + 0x30);
                  *piVar1 = iVar3 + 0x26c;
                  *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar3 + 0x270);
                  **(int **)(iVar3 + 0x270) = (int)piVar1;
                  *(int **)(iVar3 + 0x270) = piVar1;
                  *(uint *)(iVar3 + 0x2b0) = *(uint *)(iVar3 + 0x2b0) | 4;
                  goto LAB_009b1112;
                }
              }
            }
            if (local_38 != 0) {
              FUN_009b7107(local_38);
            }
          }
        }
      }
    }
LAB_009b1090:
    if (iVar3 != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x1c));
      *(undefined4 *)(iVar3 + 0x40) = 3;
      *(int *)(iVar3 + 0x44) = iVar4;
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x1c));
      if (*(int *)(iVar3 + 0x50) != 0) {
        FUN_009aee62(*(int *)(iVar3 + 0x50));
        *(undefined4 *)(iVar3 + 0x50) = 0;
      }
      if (*(int *)(iVar3 + 0x38) != 0) {
        *(undefined4 *)(iVar3 + 0x38) = 0;
      }
      FUN_009b0b9b(iVar3);
    }
  }
  FUN_009b11d9();
  *local_40 = 0;
LAB_009b1122:
  FUN_0045228a();
  return;
}

