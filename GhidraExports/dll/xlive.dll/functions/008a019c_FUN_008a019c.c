// FUN_008a019c at 008a019c

int __thiscall FUN_008a019c(int param_1,short *param_2)

{
  uint _Size;
  char cVar1;
  undefined2 *_Dst;
  int iVar2;
  size_t local_c;
  HANDLE local_8;
  
  cVar1 = FUN_0089f9e1();
  if (cVar1 == '\0') {
    iVar2 = 2;
  }
  else {
    cVar1 = FUN_0089fa23();
    if (cVar1 == '\0') {
      iVar2 = 3;
    }
    else {
      cVar1 = FUN_0089ff36(param_2);
      if (cVar1 == '\0') {
        iVar2 = 5;
      }
      else {
        iVar2 = FUN_0089fb97(&param_2);
        if (iVar2 == 0) {
          if ((ushort)param_2 < 2) {
            iVar2 = 4;
          }
          else {
            cVar1 = FUN_008a175a(&local_8);
            if (cVar1 == '\0') {
              iVar2 = 0x4004;
            }
            else {
              _Size = *(ushort *)(param_1 + 0x10) + 0xc + (uint)*(ushort *)(param_1 + 8);
              if (_Size < 0x10000) {
                _Dst = (undefined2 *)FUN_00543191(_Size);
                if (_Dst == (undefined2 *)0x0) {
                  iVar2 = 0x4001;
                }
                else {
                  *_Dst = (short)_Size;
                  _Dst[1] = 2;
                  _Dst[2] = *(undefined2 *)(param_1 + 0x32);
                  *(short *)(param_1 + 0x32) = *(short *)(param_1 + 0x32) + 1;
                  _Dst[3] = 0xc;
                  _Dst[4] = *(undefined2 *)(param_1 + 0x10);
                  _Dst[5] = *(undefined2 *)(param_1 + 8);
                  memcpy_s(_Dst + 6,(uint)*(ushort *)(param_1 + 0x10),*(void **)(param_1 + 0xc),
                           (uint)*(ushort *)(param_1 + 0x10));
                  memcpy_s((void *)((uint)*(ushort *)(param_1 + 0x10) + (int)(_Dst + 6)),
                           (uint)*(ushort *)(param_1 + 8),*(void **)(param_1 + 4),
                           (uint)*(ushort *)(param_1 + 8));
                  cVar1 = FUN_008a12e5(local_8,_Dst,_Size);
                  if (cVar1 == '\0') {
                    iVar2 = 0x4005;
                  }
                  else {
                    cVar1 = FUN_008a1497(local_8,&param_2,&local_c);
                    if (cVar1 == '\0') {
                      iVar2 = 0x4006;
                    }
                    else {
                      if ((((local_c == 0xc) && (param_2[3] == 0xc)) && (param_2[2] == _Dst[2])) &&
                         ((*param_2 == 0xc && (param_2[1] == 2)))) {
                        iVar2 = *(int *)(param_2 + 4);
                        if (iVar2 == 0) {
                          FUN_0089fc68();
                        }
                      }
                      else {
                        iVar2 = 0x4007;
                      }
                      memset(param_2,0,local_c);
                      FUN_005431b5(param_2);
                    }
                  }
                  memset(_Dst,0,_Size);
                  FUN_005431b5(_Dst);
                }
              }
              else {
                iVar2 = 0x4002;
              }
              CloseHandle(local_8);
            }
          }
        }
      }
    }
  }
  return iVar2;
}

