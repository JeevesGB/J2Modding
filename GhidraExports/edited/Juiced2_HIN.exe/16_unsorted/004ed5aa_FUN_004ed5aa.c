// FUN_004ed5aa at 004ed5aa

undefined4 __thiscall FUN_004ed5aa(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  FUN_004cff20(*(int **)(DAT_007a08e8 + 0x4c));
  piVar1 = (int *)(*(int *)((int)this + 0x14) * 0x10 + 4 + *(int *)(DAT_007992bc + 0x28));
  iVar3 = (*(int *)((int)this + 0x10) + -1 + *(int *)((int)this + 0xc) * 2) * 0x10c;
  FUN_004f4bd8();
  iVar2 = DAT_007992a8;
  *(int *)(DAT_007992a8 + 0x48) = *piVar1 + 4 + iVar3;
  if (*(int *)(iVar2 + 0x18) == 3) {
    *(undefined4 *)(*piVar1 + iVar3 + 0x74) = *(undefined4 *)(*piVar1 + iVar3 + 0x44);
  }
  else if (*(int *)(iVar2 + 0x18) == 9) {
    iVar2 = *piVar1 + iVar3;
    *(undefined4 *)(iVar2 + 0x78) = *(undefined4 *)(iVar2 + 0x44);
  }
  else {
    iVar2 = *piVar1 + iVar3;
    *(undefined4 *)(iVar2 + 0x70) = *(undefined4 *)(iVar2 + 0x44);
  }
  FUN_004f4c24(0);
  FUN_00520461(*(undefined4 **)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
  FUN_0050f617(*(void **)(param_1 + 0xcc),1.1020865e-38,*piVar1 + 4 + iVar3);
  return 1;
}

