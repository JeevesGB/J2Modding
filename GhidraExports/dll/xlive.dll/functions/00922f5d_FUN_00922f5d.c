// FUN_00922f5d at 00922f5d

undefined4 __fastcall FUN_00922f5d(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0x90);
  if ((-1 < iVar1) && (iVar1 < 5)) {
    piVar2 = *(int **)(param_1 + 0x14c);
    (**(code **)(*piVar2 + 0x94))(piVar2,*(undefined4 *)(param_1 + 0x160 + iVar1 * 4));
    piVar2 = *(int **)(param_1 + 0x14c);
    (**(code **)(*piVar2 + 0x34))(piVar2,0,1,param_1 + 0x2d8);
    *(uint *)(param_1 + 0x2dc) = *(uint *)(param_1 + 0x2dc) & 0xfffffff7;
    return 0;
  }
  return 0x8000ffff;
}

