// FUN_00583be1 at 00583be1

int __thiscall FUN_00583be1(int param_1,char *param_2,size_t param_3,void *param_4,size_t param_5)

{
  int iVar1;
  undefined2 *_Dst;
  undefined4 uVar2;
  size_t _Size;
  uint _Size_00;
  undefined4 local_c;
  int local_8;
  
  iVar1 = FUN_00583a02(*(undefined4 *)(param_1 + 0x30));
  if (iVar1 == 0) {
    local_8 = 1;
  }
  else {
    local_8 = 0;
    _Size_00 = param_5 + 0x50;
    if ((_Size_00 & 7) != 0) {
      _Size_00 = _Size_00 + (8 - (_Size_00 & 7));
    }
    _Dst = operator_new(_Size_00);
    if (_Dst == (undefined2 *)0x0) {
      local_8 = 6;
    }
    else {
      local_c = 0;
      _memset(_Dst,0,_Size_00);
      *(size_t *)(_Dst + 6) = param_5;
      *(char *)(_Dst + 3) = (char)param_3;
      *_Dst = 0x2c;
      *(undefined1 *)((int)_Dst + 3) = 0;
      *(undefined1 *)(_Dst + 2) = 0;
      *(undefined1 *)((int)_Dst + 5) = 0;
      *(undefined4 *)(_Dst + 0xc) = 0x30;
      *(undefined1 *)((int)_Dst + 7) = 0x20;
      *(undefined4 *)(_Dst + 10) = 0x50;
      *(undefined1 *)(_Dst + 4) = 1;
      FID_conflict__memcpy(_Dst + 0xe,param_2,param_3);
      *(undefined4 *)(_Dst + 8) = 5000;
      if (*param_2 == -0x4a) {
        *(undefined1 *)(_Dst + 4) = 0;
      }
      FID_conflict__memcpy((void *)(*(int *)(_Dst + 10) + (int)_Dst),param_4,param_5);
      iVar1 = (*DAT_00cc75ae)(iVar1,0x4d004,_Dst,0x2c,_Dst,_Size_00,&local_c,0);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 4) = 2;
        uVar2 = (*DAT_00cc7492)();
        *(undefined4 *)(param_1 + 8) = uVar2;
        _strncpy((char *)(param_1 + 0xc),s_DeviceIoControl_00c63a98,0x20);
        local_8 = 1;
      }
      if (*(char *)(_Dst + 1) != '\0') {
        *(undefined4 *)(param_1 + 4) = 1;
        if (*(byte *)((int)_Dst + 7) < 0x20) {
          _Size = (size_t)*(byte *)((int)_Dst + 7);
        }
        else {
          _Size = 0x20;
        }
        *(size_t *)(param_1 + 0xc) = _Size;
        *(uint *)(param_1 + 8) = (uint)*(byte *)(_Dst + 1);
        FID_conflict__memcpy
                  ((void *)(param_1 + 0x10),(void *)(*(int *)(_Dst + 0xc) + (int)_Dst),_Size);
        local_8 = 1;
      }
      if (local_8 == 0) {
        FID_conflict__memcpy(param_4,(void *)(*(int *)(_Dst + 10) + (int)_Dst),param_5);
      }
      _free(_Dst);
    }
  }
  return local_8;
}

