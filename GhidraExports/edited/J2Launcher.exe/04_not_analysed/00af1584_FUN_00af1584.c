// FUN_00af1584 at 00af1584

int __thiscall
FUN_00af1584(int param_1,char *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined2 *_Dst;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_c;
  int local_8;
  
  iVar1 = FUN_00af13aa(*(undefined4 *)(param_1 + 0x30));
  if (iVar1 == 0) {
    local_8 = 1;
  }
  else {
    local_8 = 0;
    uVar3 = param_5 + 0x50;
    if ((uVar3 & 7) != 0) {
      uVar3 = uVar3 + (8 - (uVar3 & 7));
    }
    _Dst = operator_new(uVar3);
    if (_Dst == (undefined2 *)0x0) {
      local_8 = 6;
    }
    else {
      local_c = 0;
      _memset(_Dst,0,uVar3);
      *(int *)(_Dst + 6) = param_5;
      *(char *)(_Dst + 3) = (char)param_3;
      *_Dst = 0x2c;
      *(undefined1 *)((int)_Dst + 3) = 0;
      *(undefined1 *)(_Dst + 2) = 0;
      *(undefined1 *)((int)_Dst + 5) = 0;
      *(undefined4 *)(_Dst + 0xc) = 0x30;
      *(undefined1 *)((int)_Dst + 7) = 0x20;
      *(undefined4 *)(_Dst + 10) = 0x50;
      *(undefined1 *)(_Dst + 4) = 1;
      FUN_00af6c64(_Dst + 0xe,param_2,param_3);
      *(undefined4 *)(_Dst + 8) = 5000;
      if (*param_2 == -0x4a) {
        *(undefined1 *)(_Dst + 4) = 0;
      }
      FUN_00af6c64(*(int *)(_Dst + 10) + (int)_Dst,param_4,param_5);
      iVar1 = FUN_00614438(iVar1,0x4d004,_Dst,0x2c,_Dst,uVar3,&local_c,0);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 4) = 2;
        uVar2 = thunk_FUN_006d4cd5();
        *(undefined4 *)(param_1 + 8) = uVar2;
        _strncpy((char *)(param_1 + 0xc),(char *)&PTR_LAB_0041a880,0x20);
        local_8 = 1;
      }
      if (*(char *)(_Dst + 1) != '\0') {
        *(undefined4 *)(param_1 + 4) = 1;
        if (*(byte *)((int)_Dst + 7) < 0x20) {
          uVar3 = (uint)*(byte *)((int)_Dst + 7);
        }
        else {
          uVar3 = 0x20;
        }
        *(uint *)(param_1 + 0xc) = uVar3;
        *(uint *)(param_1 + 8) = (uint)*(byte *)(_Dst + 1);
        FUN_00af6c64(param_1 + 0x10,*(int *)(_Dst + 0xc) + (int)_Dst,uVar3);
        local_8 = 1;
      }
      if (local_8 == 0) {
        FUN_00af6c64(param_4,*(int *)(_Dst + 10) + (int)_Dst,param_5);
      }
      _free(_Dst);
    }
  }
  return local_8;
}

