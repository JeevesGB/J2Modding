// FUN_0061d59d at 0061d59d

int FUN_0061d59d(undefined **param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  void *_Dst;
  int iVar2;
  int *piVar3;
  
  if (3 < (int)param_1) {
    FUN_0061daab(4);
    return 0;
  }
  iVar2 = (int)param_1 * 0xc;
  iVar1 = (int)param_1 * 3;
  param_1 = &PTR_FUN_00c6fdd8;
  piVar3 = param_3;
  if (param_3 == (int *)0x0) {
    piVar3 = (int *)&param_1;
  }
  _Dst = (void *)(**(code **)*piVar3)(*(undefined4 *)(&DAT_00aea3a4 + iVar2));
  if (_Dst == (void *)0x0) {
    return 0;
  }
  FID_conflict__memcpy(_Dst,(&PTR_LAB_00aea3a0)[iVar1],*(size_t *)(&DAT_00aea3a4 + iVar2));
  iVar1 = *(int *)(&DAT_00aea3a8 + iVar2);
  if (iVar1 == 0) {
    iVar2 = FUN_0061d461(_Dst,*(undefined4 *)(&DAT_00aea3a4 + iVar2),param_2);
  }
  else if (iVar1 == 1) {
    iVar2 = FUN_0061d496(_Dst,*(undefined4 *)(&DAT_00aea3a4 + iVar2),param_2);
  }
  else if (iVar1 == 2) {
    iVar2 = FUN_0061d4d7(_Dst,*(undefined4 *)(&DAT_00aea3a4 + iVar2),param_2);
  }
  else {
    if (iVar1 != 3) {
      FUN_0061daab(3);
      goto LAB_0061d64b;
    }
    iVar2 = FUN_0061d51b(_Dst,*(undefined4 *)(&DAT_00aea3a4 + iVar2),param_2);
  }
  if (iVar2 != 0) {
    return iVar2;
  }
LAB_0061d64b:
  (**(code **)(*piVar3 + 4))(_Dst);
  return 0;
}

