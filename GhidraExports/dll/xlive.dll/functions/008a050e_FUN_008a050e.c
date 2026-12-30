// FUN_008a050e at 008a050e

int __thiscall
FUN_008a050e(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            ushort *param_6,undefined4 param_7)

{
  uint _Size;
  char cVar1;
  DWORD DVar2;
  int iVar3;
  undefined2 *_Dst;
  ushort *_Src;
  void *_Dst_00;
  ushort uVar4;
  HANDLE local_10;
  uint local_c;
  ushort *local_8;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    DVar2 = GetTickCount();
    if (((param_2 == *(int *)(param_1 + 0x20)) && (param_3 == *(int *)(param_1 + 0x24))) &&
       (DVar2 - *(int *)(param_1 + 0x1c) < 2000)) {
      uVar4 = *(ushort *)(param_1 + 0x28);
      *param_6 = uVar4;
      iVar3 = FUN_0089fa32(param_4,param_5,uVar4,param_7,*(undefined4 *)(param_1 + 0x2c),
                           *(undefined2 *)(param_1 + 0x30));
      FUN_005431b5(*(undefined4 *)(param_1 + 0x2c));
      *(undefined4 *)(param_1 + 0x2c) = 0;
      return iVar3;
    }
    FUN_005431b5(*(undefined4 *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  cVar1 = FUN_0089f9e1();
  if (cVar1 == '\0') {
    iVar3 = 2;
  }
  else {
    cVar1 = FUN_0089fa23();
    if (cVar1 == '\0') {
      iVar3 = 3;
    }
    else {
      cVar1 = FUN_0089ff36(param_2);
      if (cVar1 == '\0') {
        iVar3 = 5;
      }
      else {
        iVar3 = FUN_0089fb97(&local_8);
        if (iVar3 == 0) {
          if ((ushort)local_8 < 2) {
            iVar3 = 4;
          }
          else {
            cVar1 = FUN_008a175a(&local_10);
            if (cVar1 == '\0') {
              param_6 = (ushort *)0x4004;
              iVar3 = (int)param_6;
            }
            else {
              _Size = *(ushort *)(param_1 + 0x10) + 0x10 + (uint)*(ushort *)(param_1 + 8);
              if (_Size < 0x10000) {
                _Dst = (undefined2 *)FUN_00543191(_Size);
                if (_Dst == (undefined2 *)0x0) {
                  param_6 = (ushort *)0x4001;
                }
                else {
                  _Dst[1] = 2;
                  *_Dst = (short)_Size;
                  _Dst[2] = *(undefined2 *)(param_1 + 0x32);
                  *(short *)(param_1 + 0x32) = *(short *)(param_1 + 0x32) + 1;
                  _Dst[3] = 5;
                  *(int *)(_Dst + 4) = param_3;
                  _Dst[6] = *(undefined2 *)(param_1 + 0x10);
                  _Dst[7] = *(undefined2 *)(param_1 + 8);
                  memcpy_s(_Dst + 8,(uint)*(ushort *)(param_1 + 0x10),*(void **)(param_1 + 0xc),
                           (uint)*(ushort *)(param_1 + 0x10));
                  memcpy_s((void *)((uint)*(ushort *)(param_1 + 0x10) + (int)(_Dst + 8)),
                           (uint)*(ushort *)(param_1 + 8),*(void **)(param_1 + 4),
                           (uint)*(ushort *)(param_1 + 8));
                  cVar1 = FUN_008a12e5(local_10,_Dst,_Size);
                  if (cVar1 == '\0') {
                    param_6 = (ushort *)0x4005;
                  }
                  else {
                    cVar1 = FUN_008a1497(local_10,&local_8,&local_c);
                    if (cVar1 == '\0') {
                      param_6 = (ushort *)0x4006;
                    }
                    else {
                      if (((local_c < 0xe) || (local_8[3] != 5)) ||
                         ((local_8[2] != _Dst[2] || ((*local_8 != local_c || (local_8[1] != 2))))))
                      {
                        param_6 = (ushort *)0x4007;
                        iVar3 = (int)param_6;
                      }
                      else {
                        iVar3 = *(int *)(local_8 + 4);
                        if (*(int *)(local_8 + 4) == 0) {
                          uVar4 = local_8[6];
                          _Src = local_8 + 7;
                          *param_6 = uVar4;
                          iVar3 = FUN_0089fa32(param_4,param_5,uVar4,param_7,_Src,local_c - 0xe);
                          if ((iVar3 == 1) && ((short)param_5 == 0)) {
                            if (*(int *)(param_1 + 0x2c) != 0) {
                              FUN_005431b5(*(int *)(param_1 + 0x2c));
                            }
                            _Dst_00 = (void *)FUN_00543191(local_c - 0xe);
                            *(void **)(param_1 + 0x2c) = _Dst_00;
                            if (_Dst_00 == (void *)0x0) {
                              param_6 = (ushort *)0x4001;
                              iVar3 = (int)param_6;
                            }
                            else {
                              *(int *)(param_1 + 0x20) = param_2;
                              *(int *)(param_1 + 0x24) = param_3;
                              *(ushort *)(param_1 + 0x28) = *param_6;
                              uVar4 = (short)local_c - 0xe;
                              *(ushort *)(param_1 + 0x30) = uVar4;
                              memcpy_s(_Dst_00,(uint)uVar4,_Src,(uint)uVar4);
                              DVar2 = GetTickCount();
                              *(DWORD *)(param_1 + 0x1c) = DVar2;
                            }
                          }
                        }
                      }
                      param_6 = (ushort *)iVar3;
                      memset(local_8,0,local_c);
                      FUN_005431b5(local_8);
                    }
                  }
                  memset(_Dst,0,_Size);
                  FUN_005431b5(_Dst);
                }
              }
              else {
                param_6 = (ushort *)0x4002;
              }
              CloseHandle(local_10);
              iVar3 = (int)param_6;
            }
          }
        }
      }
    }
  }
  return iVar3;
}

