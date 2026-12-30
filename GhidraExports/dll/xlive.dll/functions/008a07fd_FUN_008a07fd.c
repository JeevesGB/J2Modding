// FUN_008a07fd at 008a07fd

int __thiscall
FUN_008a07fd(HANDLE param_1,short param_2,size_t param_3,undefined4 param_4,short *param_5)

{
  uint _Size;
  char cVar1;
  undefined2 *_Dst;
  int iVar2;
  HANDLE local_8;
  
  local_8 = param_1;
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
      cVar1 = FUN_0089ff36(param_3);
      if (cVar1 == '\0') {
        iVar2 = 5;
      }
      else {
        iVar2 = FUN_0089fb97(&param_3);
        if (iVar2 == 0) {
          if ((ushort)param_3 < 2) {
            iVar2 = 4;
          }
          else {
            cVar1 = FUN_008a175a(&local_8);
            if (cVar1 == '\0') {
              iVar2 = 0x4004;
            }
            else {
              _Size = *(ushort *)((int)param_1 + 0x10) + 0x14 + (uint)*(ushort *)((int)param_1 + 8);
              if (_Size < 0x10000) {
                _Dst = (undefined2 *)FUN_00543191(_Size);
                if (_Dst == (undefined2 *)0x0) {
                  iVar2 = 0x4001;
                }
                else {
                  _Dst[1] = 2;
                  *_Dst = (short)_Size;
                  _Dst[2] = *(undefined2 *)((int)param_1 + 0x32);
                  *(short *)((int)param_1 + 0x32) = *(short *)((int)param_1 + 0x32) + 1;
                  _Dst[3] = param_2;
                  *(undefined4 *)(_Dst + 4) = param_4;
                  *(short **)(_Dst + 6) = param_5;
                  _Dst[8] = *(undefined2 *)((int)param_1 + 0x10);
                  _Dst[9] = *(undefined2 *)((int)param_1 + 8);
                  memcpy_s(_Dst + 10,(uint)*(ushort *)((int)param_1 + 0x10),
                           *(void **)((int)param_1 + 0xc),(uint)*(ushort *)((int)param_1 + 0x10));
                  memcpy_s((void *)((uint)*(ushort *)((int)param_1 + 0x10) + (int)(_Dst + 10)),
                           (uint)*(ushort *)((int)param_1 + 8),*(void **)((int)param_1 + 4),
                           (uint)*(ushort *)((int)param_1 + 8));
                  cVar1 = FUN_008a12e5(local_8,_Dst,_Size);
                  if (cVar1 == '\0') {
                    iVar2 = 0x4005;
                  }
                  else {
                    cVar1 = FUN_008a1497(local_8,&param_5,&param_3);
                    if (cVar1 == '\0') {
                      iVar2 = 0x4006;
                    }
                    else {
                      if ((((param_3 == 0xc) && (param_5[3] == param_2)) && (param_5[2] == _Dst[2]))
                         && ((*param_5 == 0xc && (param_5[1] == 2)))) {
                        iVar2 = *(int *)(param_5 + 4);
                      }
                      else {
                        iVar2 = 0x4007;
                      }
                      memset(param_5,0,param_3);
                      FUN_005431b5(param_5);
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

