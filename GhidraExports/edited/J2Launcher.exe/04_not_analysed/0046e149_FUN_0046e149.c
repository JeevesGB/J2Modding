// FUN_0046e149 at 0046e149

undefined8 FUN_0046e149(int param_1,void *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  void *_Dst;
  uint _Size;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 local_9c;
  undefined4 local_9b;
  char local_1c [16];
  undefined4 local_c;
  int local_8;
  
  (*DAT_00cc7476)(&DAT_009e0370);
  iVar5 = param_1;
  uVar1 = (*DAT_009e03dc)(param_1,0,1);
  iVar4 = param_1;
  local_8 = (*DAT_009e03b8)(param_1,param_2,param_3);
  local_c = (*DAT_00cc7492)();
  (*DAT_00cc747a)(&DAT_009e0370);
  if (local_8 != -1) {
    iVar2 = FUN_0046da58(param_1);
    if (iVar2 != 0) {
      local_9c = DAT_00c600fd;
      puVar3 = &local_9b;
      for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      *(undefined2 *)puVar3 = 0;
      *(undefined1 *)((int)puVar3 + 2) = 0;
      if (uVar1 < *(uint *)(PTR_DAT_009e0428 + 0x1b24)) {
        _Dst = _malloc(*(uint *)(PTR_DAT_009e0428 + 0x1b24));
        if (_Dst != (void *)0x0) {
          FUN_004745a0(_Dst,PTR_DAT_009e0428 + *(int *)(PTR_DAT_009e0428 + 0x19cc),
                       *(undefined4 *)(PTR_DAT_009e0428 + 0x1b24));
          _Size = *(int *)(PTR_DAT_009e0428 + 0x1b24) - uVar1;
          if (param_3 < *(int *)(PTR_DAT_009e0428 + 0x1b24) - uVar1) {
            _Size = param_3;
          }
          FID_conflict__memcpy(param_2,(void *)((int)_Dst + uVar1),_Size);
          _memset(_Dst,0,*(size_t *)(PTR_DAT_009e0428 + 0x1b24));
          _free(_Dst);
        }
      }
      iVar2 = 0;
      while( true ) {
        uVar1 = param_3;
        if (0xf < (int)param_3) {
          uVar1 = 0x10;
        }
        if ((int)uVar1 <= iVar2) break;
        _sprintf(local_1c,&DAT_00c6035c,(uint)*(byte *)(iVar2 + (int)param_2));
        FUN_005d8630(&local_9c,local_1c);
        iVar2 = iVar2 + 1;
      }
    }
  }
  (*DAT_00cc7482)(local_c);
  return CONCAT44(iVar5,*(undefined4 *)(iVar4 + -4));
}

