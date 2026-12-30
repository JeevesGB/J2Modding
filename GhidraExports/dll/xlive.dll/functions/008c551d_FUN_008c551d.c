// FUN_008c551d at 008c551d

undefined4 __thiscall FUN_008c551d(int param_1,int *param_2)

{
  int iVar1;
  HRESULT HVar2;
  
  if (*param_2 == 1) {
    iVar1 = *(int *)(param_1 + 0x24);
    if ((*(short **)(iVar1 + 0xc) != (short *)0x0) && (**(short **)(iVar1 + 0xc) != 0)) {
      HVar2 = StringCchLengthW(*(STRSAFE_PCNZWCH *)(iVar1 + 0xc),*(size_t *)(iVar1 + 4),
                               (size_t *)&param_2);
      if (HVar2 < 0) {
        param_2 = (int *)0x7fffffff;
      }
      if ((*(uint *)(iVar1 + 8) & 0x20000000) == 0) {
        FUN_00885160(*(undefined4 *)(param_1 + 8),param_2);
      }
      else {
        FUN_0094f14d(*(undefined4 *)(param_1 + 8),0,param_2);
      }
    }
  }
  return 0;
}

