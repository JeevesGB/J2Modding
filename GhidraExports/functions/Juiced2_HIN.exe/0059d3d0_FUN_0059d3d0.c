// FUN_0059d3d0 at 0059d3d0

int __fastcall FUN_0059d3d0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int unaff_EDI;
  
  iVar1 = *(int *)(param_2 + 0x6c) + -1;
  if (param_1 < 0) {
    iVar1 = 0;
  }
  else if (param_1 <= iVar1) {
    iVar1 = param_1;
  }
  iVar2 = *(int *)(param_2 + 0x70) + -1;
  if (param_3 < 0) {
    param_3 = 0;
  }
  else if (iVar2 < param_3) {
    param_3 = iVar2;
  }
  iVar2 = *(int *)(param_2 + 0x74) + -1;
  if (unaff_EDI < 0) {
    return param_3 * *(int *)(param_2 + 0x6c) + iVar1;
  }
  if (unaff_EDI <= iVar2) {
    iVar2 = unaff_EDI;
  }
  return (*(int *)(param_2 + 0x70) * iVar2 + param_3) * *(int *)(param_2 + 0x6c) + iVar1;
}

