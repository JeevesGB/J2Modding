// FUN_0089ffae at 0089ffae

int __thiscall
FUN_0089ffae(int param_1,ushort *param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  uint _Size;
  char cVar1;
  undefined2 *_Dst;
  HANDLE local_c;
  int local_8;
  
  cVar1 = FUN_0089f9e1();
  if (cVar1 == '\0') {
    return 2;
  }
  cVar1 = FUN_0089fa23();
  if (cVar1 == '\0') {
    return 3;
  }
  cVar1 = FUN_0089ff36(param_2);
  if (cVar1 == '\0') {
    return 5;
  }
  local_8 = FUN_0089fb97(&param_2);
  if (local_8 != 0) {
    return local_8;
  }
  cVar1 = FUN_008a175a(&local_c);
  if (cVar1 == '\0') {
    return 0x4004;
  }
  _Size = *(ushort *)(param_1 + 0x10) + 0x18 + (uint)*(ushort *)(param_1 + 8);
  if (0xffff < _Size) {
    local_8 = 0x4002;
    goto LAB_008a0180;
  }
  _Dst = (undefined2 *)FUN_00543191(_Size);
  if (_Dst == (undefined2 *)0x0) {
    local_8 = 0x4001;
    goto LAB_008a0180;
  }
  _Dst[1] = param_2._0_2_;
  *_Dst = (short)_Size;
  _Dst[2] = *(undefined2 *)(param_1 + 0x32);
  *(short *)(param_1 + 0x32) = *(short *)(param_1 + 0x32) + 1;
  _Dst[3] = 2;
  *(undefined4 *)(_Dst + 4) = param_3;
  *(undefined4 *)(_Dst + 6) = param_4;
  *(uint *)(_Dst + 8) = param_5;
  _Dst[10] = *(undefined2 *)(param_1 + 0x10);
  _Dst[0xb] = *(undefined2 *)(param_1 + 8);
  memcpy_s(_Dst + 0xc,(uint)*(ushort *)(param_1 + 0x10),*(void **)(param_1 + 0xc),
           (uint)*(ushort *)(param_1 + 0x10));
  memcpy_s((void *)((uint)*(ushort *)(param_1 + 0x10) + (int)(_Dst + 0xc)),
           (uint)*(ushort *)(param_1 + 8),*(void **)(param_1 + 4),(uint)*(ushort *)(param_1 + 8));
  cVar1 = FUN_008a12e5(local_c,_Dst,_Size);
  if (cVar1 == '\0') {
    local_8 = 0x4005;
  }
  else {
    cVar1 = FUN_008a1497(local_c,&param_2,&param_5);
    if (cVar1 == '\0') {
      local_8 = 0x4006;
    }
    else {
      if ((((param_5 < 8) || (param_2[3] != 2)) || (param_2[2] != _Dst[2])) || (*param_2 != param_5)
         ) {
LAB_008a012b:
        local_8 = 0x4007;
      }
      else if (param_2[1] == 2) {
        if (param_5 != 0xc) goto LAB_008a012b;
        local_8 = *(int *)(param_2 + 4);
        if (local_8 == 0) {
          FUN_0089fc68();
        }
      }
      else if ((param_2[1] != 1) || (param_5 != 8)) goto LAB_008a012b;
      memset(param_2,0,param_5);
      FUN_005431b5(param_2);
    }
  }
  memset(_Dst,0,_Size);
  FUN_005431b5(_Dst);
LAB_008a0180:
  CloseHandle(local_c);
  return local_8;
}

