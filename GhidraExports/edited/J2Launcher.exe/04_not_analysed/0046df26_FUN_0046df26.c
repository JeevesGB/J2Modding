// FUN_0046df26 at 0046df26

undefined8
FUN_0046df26(int param_1,void *param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  void *_Dst;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 local_9c;
  undefined4 local_9b;
  char local_1c [12];
  uint local_10;
  uint local_c;
  int local_8;
  
  (*DAT_00cc7476)(&DAT_009e0370);
  local_8 = 0;
  local_c = (*DAT_009e0414)(param_1,0,&local_8,1);
  if ((local_c == *(uint *)(PTR_DAT_009e0428 + 0x1aec)) &&
     (iVar1 = FUN_0046da58(param_1), iVar1 != 0)) {
    (*DAT_009e0414)(param_1,*(undefined4 *)(PTR_DAT_009e0428 + 0x7c),0,0);
  }
  iVar1 = param_1;
  iVar2 = (*DAT_009e03cc)(param_1,param_2,param_3,param_4,param_5);
  uVar3 = (*DAT_00cc7492)();
  (*DAT_00cc747a)(&DAT_009e0370);
  if ((iVar2 != 0) && (iVar4 = FUN_0046da58(param_1), iVar2 = local_8, iVar4 != 0)) {
    local_9c = DAT_00c600fd;
    puVar6 = &local_9b;
    for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    *(undefined2 *)puVar6 = 0;
    *(undefined1 *)((int)puVar6 + 2) = 0;
    if ((iVar2 < 1) &&
       (((iVar2 < 0 || (local_c < *(uint *)(PTR_DAT_009e0428 + 0x1b24))) &&
        (_Dst = _malloc(*(uint *)(PTR_DAT_009e0428 + 0x1b24)), _Dst != (void *)0x0)))) {
      FUN_004745a0(_Dst,PTR_DAT_009e0428 + *(int *)(PTR_DAT_009e0428 + 0x19cc),
                   *(undefined4 *)(PTR_DAT_009e0428 + 0x1b24));
      uVar5 = *(uint *)(PTR_DAT_009e0428 + 0x1b24) - local_c;
      local_10 = -(uint)(*(uint *)(PTR_DAT_009e0428 + 0x1b24) < local_c) - local_8;
      if ((local_10 < 0x80000000) && ((0 < (int)local_10 || (param_3 < uVar5)))) {
        local_10 = 0;
        uVar5 = param_3;
      }
      FID_conflict__memcpy(param_2,(void *)((int)_Dst + local_c),uVar5);
      _memset(_Dst,0,*(size_t *)(PTR_DAT_009e0428 + 0x1b24));
      _free(_Dst);
    }
    iVar2 = 0;
    while( true ) {
      uVar5 = param_3;
      if (0xf < param_3) {
        uVar5 = 0x10;
      }
      if ((int)uVar5 <= iVar2) break;
      _sprintf(local_1c,&DAT_00c6035c,(uint)*(byte *)(iVar2 + (int)param_2));
      FUN_005d8630(&local_9c,local_1c);
      iVar2 = iVar2 + 1;
    }
  }
  (*DAT_00cc7482)(uVar3);
  return CONCAT44(param_4,*(undefined4 *)(iVar1 + 8));
}

