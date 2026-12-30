// FUN_004872a5 at 004872a5

int __fastcall FUN_004872a5(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(int *)(param_1 + 0xac) != 0) {
    iVar2 = *(int *)(param_1 + 0x174) + 1;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x14);
  if (iVar1 <= iVar2) {
    iVar2 = iVar1;
  }
  return iVar2;
}

