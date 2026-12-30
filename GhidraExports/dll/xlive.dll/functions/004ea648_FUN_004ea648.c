// FUN_004ea648 at 004ea648

void FUN_004ea648(uint *param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  BOOL BVar3;
  HANDLE hFile;
  DWORD DVar4;
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_2 != 0x10) {
    if (param_2 == 0x11) {
      if (-1 < (int)*param_1) {
        param_1[0x194] = param_3[1];
        uVar1 = FID_conflict__StringCchCopyW_12((int)param_3 + 0x12,0x104,param_1 + 2);
        *param_1 = uVar1;
        if (-1 < (int)uVar1) {
          uVar1 = FUN_0097521d((int)param_3 + 0x12,0x104,*param_3);
          *param_1 = uVar1;
          if (-1 < (int)uVar1) {
            FID_conflict__StringCchCopyW_12(local_210,0x104,(int)param_3 + 0x12);
            BVar3 = PathRemoveFileSpecW(local_210);
            if (BVar3 == 0) {
              param_3[2] = 0xd;
              *param_1 = 0x8000ffff;
            }
            else {
              uVar1 = FUN_005497fe(local_210);
              *param_1 = uVar1;
              if ((int)uVar1 < 0) {
                param_3[2] = 3;
              }
              else {
                BVar3 = PathFileExistsW((LPCWSTR)((int)param_3 + 0x12));
                if ((BVar3 != 0) &&
                   (hFile = CreateFileW((LPCWSTR)((int)param_3 + 0x12),0x80000000,1,
                                        (LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0),
                   hFile != (HANDLE)0xffffffff)) {
                  DVar4 = GetFileSize(hFile,(LPDWORD)0x0);
                  if (DVar4 == param_3[1]) {
                    Ordinal_5251(hFile);
                    goto LAB_004ea85d;
                  }
                  Ordinal_5251(hFile);
                }
                if ((code *)param_1[0x18d] == (code *)0x0) {
                  if ((code *)param_1[0x18c] == (code *)0x0) goto LAB_004ea85d;
                  uVar1 = (*(code *)param_1[0x18c])
                                    (param_1[0x18e],1,param_1[400],param_1 + 0x84,
                                     (int)param_3 + 0x12,0);
                }
                else {
                  uVar1 = (*(code *)param_1[0x18d])
                                    (param_1[0x18e],1,param_1[400],param_1[0x191],param_1 + 0x84,
                                     (int)param_3 + 0x12,0);
                }
                *param_1 = uVar1;
                if ((int)uVar1 < 0) {
                  param_3[2] = 0x4d3;
                }
              }
            }
            goto LAB_004ea85d;
          }
        }
      }
      param_3[2] = 0xd;
    }
    else if (param_2 == 0x12) {
      uVar1 = FUN_004d9674(local_210,0x104,L"%s%s",*param_3,param_3[1]);
      *param_1 = uVar1;
      BVar3 = PathFileExistsW(local_210);
      if (BVar3 != 0) {
        FID_conflict__StringCchCopyW_12(param_4,0x104,*param_3);
        FID_conflict__StringCchCopyW_12(param_1 + 0x84,0x104,local_210);
      }
    }
    else if (param_2 == 0x13) {
      if (-1 < (int)*param_1) {
        uVar1 = param_1[400];
        if ((param_1[0x191] == 0xffffffff) && (-param_1[0x194] - 1 < uVar1)) {
          param_1[400] = 0xffffffff;
          param_1[0x191] = 0xffffffff;
        }
        else {
          param_1[400] = uVar1 + param_1[0x194];
          param_1[0x191] = param_1[0x191] + (uint)CARRY4(uVar1,param_1[0x194]);
        }
        if (((code *)param_1[0x18c] == (code *)0x0) && (param_1[0x18d] == 0)) {
          uVar2 = param_3[2];
          if (uVar2 == 0) goto LAB_004ea85d;
        }
        else {
          uVar1 = param_3[2];
          if ((code *)param_1[0x18d] == (code *)0x0) {
            if ((uVar1 & 0xe0000000) == 0xe0000000) {
              uVar1 = uVar1 & 0xffff | 0x800f0000;
            }
            else if (0 < (int)uVar1) {
              uVar1 = uVar1 & 0xffff | 0x80070000;
            }
            uVar1 = (*(code *)param_1[0x18c])
                              (param_1[0x18e],2,param_1[400],param_1 + 0x84,*param_3,uVar1);
          }
          else {
            if ((uVar1 & 0xe0000000) == 0xe0000000) {
              uVar1 = uVar1 & 0xffff | 0x800f0000;
            }
            else if (0 < (int)uVar1) {
              uVar1 = uVar1 & 0xffff | 0x80070000;
            }
            uVar1 = (*(code *)param_1[0x18d])
                              (param_1[0x18e],2,param_1[400],param_1[0x191],param_1 + 0x84,*param_3,
                               uVar1);
          }
          *param_1 = uVar1;
          uVar2 = param_3[2];
          if ((uVar2 == 0) || ((int)uVar1 < 0)) goto LAB_004ea85d;
        }
        if ((uVar2 & 0xe0000000) == 0xe0000000) {
          uVar2 = uVar2 & 0xffff | 0x800f0000;
        }
        else if (0 < (int)uVar2) {
          uVar2 = uVar2 & 0xffff | 0x80070000;
        }
        *param_1 = uVar2;
      }
    }
    else if (-1 < (int)*param_1) {
      *param_1 = 0x8000ffff;
    }
  }
LAB_004ea85d:
  FUN_0045228a();
  return;
}

