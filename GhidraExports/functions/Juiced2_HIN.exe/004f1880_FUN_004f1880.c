// FUN_004f1880 at 004f1880

void __fastcall FUN_004f1880(int param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_0044acb6();
  FUN_00499328();
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0041bcb5();
    *(undefined4 *)(param_1 + 8) = 0;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0xc) != 0) {
      piVar1 = (int *)(*(int *)(iVar2 + 0xc) + -4);
      FUN_00401333(0x1e8,*piVar1,&LAB_004fdf82);
      FUN_0056e3b0((int)piVar1);
    }
    FUN_0056e3b0(iVar2);
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + 4));
  }
  FUN_00499328();
  return;
}

