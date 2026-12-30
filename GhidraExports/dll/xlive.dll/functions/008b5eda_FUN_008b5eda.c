// FUN_008b5eda at 008b5eda

int __thiscall FUN_008b5eda(int param_1,int *param_2)

{
  void *_Dst;
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x24) = DAT_00a7b31c;
  param_2 = (int *)*param_2;
  if ((((param_2 != (int *)0x0) && (*param_2 == 0)) &&
      (*(int *)(param_1 + 0x14) = param_2[1], param_2[2] != 0)) && (iVar1 = param_2[3], iVar1 != 0))
  {
    *(int *)(param_1 + 0x1c) = iVar1;
    _Dst = (void *)FUN_00543191(iVar1);
    *(void **)(param_1 + 0x18) = _Dst;
    if (_Dst == (void *)0x0) {
      return -0x7ff8fff2;
    }
    memcpy_s(_Dst,*(rsize_t *)(param_1 + 0x1c),(void *)param_2[2],*(rsize_t *)(param_1 + 0x1c));
  }
  FUN_00942c3e(*(undefined4 *)(param_1 + 8),0);
  FUN_00942c3e(*(undefined4 *)(param_1 + 0xc),0);
  iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0x848);
  if (*(int *)(param_1 + 0x14) == 0) {
    if (iVar1 == 8) {
      *(undefined4 *)(param_1 + 0x14) = 2;
    }
    else if (iVar1 == 9) {
      *(undefined4 *)(param_1 + 0x14) = 1;
    }
  }
  DAT_00a7b34c = DAT_00a7b34c + 1;
  *(uint *)(param_1 + 0x20) = (uint)(iVar1 == 8);
  iVar1 = FUN_009c9f3f(*(undefined4 *)(param_1 + 4),param_1 + 0x2c);
  if (-1 < iVar1) {
    if ((*(int *)(param_1 + 0x14) == 2) &&
       (iVar1 = FUN_009c523f(*(undefined4 *)(param_1 + 4),param_1 + 0x28), iVar1 < 0)) {
      return iVar1;
    }
    iVar1 = FUN_009c37fc(*(undefined4 *)(param_1 + 4),param_1 + 0x30,100,0xffffffff);
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

