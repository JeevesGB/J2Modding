// FUN_008f3ef1 at 008f3ef1

undefined4 __thiscall
FUN_008f3ef1(int param_1,int param_2,undefined4 param_3,undefined2 *param_4,undefined4 *param_5)

{
  int iVar1;
  void *_Src;
  int iVar2;
  int iVar3;
  int iVar4;
  void *_Dst;
  DWORD dwErrCode;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  if ((param_1 == 0) || (iVar2 = param_2 * 0x40 + param_1, *(int *)(iVar2 + 0x9ec) == 0)) {
    SetLastError(0x276d);
    local_c = 0xffffffff;
  }
  else {
    iVar3 = FUN_008f21d7(param_2,param_3);
    if (iVar3 == 0) {
      local_c = 0xffffffff;
    }
    else {
      if (((*(uint *)(iVar3 + 0x28) & 0x800) == 0) || (*(char *)(iVar3 + 0xa0) != '\x01')) {
        dwErrCode = 0x2726;
      }
      else {
        do {
          FUN_008f0cd4(param_1);
          iVar4 = FUN_00904f33();
          if (iVar4 != 0) {
            FUN_008f1d9c(iVar4);
            *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(iVar3 + 0x5c);
            iVar1 = *(int *)(iVar3 + 100);
            _Src = *(void **)(iVar3 + 0x60);
            if ((iVar1 != 0) &&
               (_Dst = (void *)FUN_008f0d34(param_2,iVar1 << 3,0x4f54454e), _Dst != (void *)0x0)) {
              memcpy(_Dst,_Src,iVar1 << 3);
              *(void **)(iVar4 + 0x60) = _Dst;
              *(int *)(iVar4 + 100) = iVar1;
            }
            if (*(uint *)(iVar2 + 0x9fc) < *(uint *)(iVar2 + 0x9f8)) {
              FUN_008f3922(param_2,1,*(uint *)(iVar2 + 0x9f8) - *(uint *)(iVar2 + 0x9fc));
            }
            *(int *)(param_1 + 0xb3c) = *(int *)(param_1 + 0xb3c) + 1;
            iVar2 = FUN_00904f16();
            if (iVar2 != 0) {
              FUN_008f30c1(8,1);
            }
            FUN_008f15a5();
            if ((param_4 != (undefined2 *)0x0) && (param_5 != (undefined4 *)0x0)) {
              *param_4 = 2;
              param_4[1] = *(undefined2 *)(iVar4 + 0x6c);
              *(undefined4 *)(param_4 + 2) = *(undefined4 *)(iVar4 + 0x68);
              *(undefined4 *)(param_4 + 4) = 0;
              *(undefined4 *)(param_4 + 6) = 0;
              *param_5 = 0x10;
            }
            local_c = *(undefined4 *)(iVar4 + 0xc);
            dwErrCode = 0;
            goto LAB_008f3f60;
          }
          FUN_008f15a5();
          if ((*(uint *)(iVar3 + 0x28) & 0x400000) != 0) {
            dwErrCode = 0x2733;
            goto LAB_008f3f60;
          }
          dwErrCode = 0;
          iVar4 = FUN_008f3169(iVar3,8,0);
        } while (iVar4 == 0);
        if (iVar4 < 0) {
          dwErrCode = FUN_005477a1(iVar4);
        }
        else if (iVar4 == 0x103) {
          dwErrCode = 0x3e5;
        }
      }
LAB_008f3f60:
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x10));
      if (dwErrCode != 0) {
        SetLastError(dwErrCode);
        local_c = 0xffffffff;
      }
    }
  }
  return local_c;
}

