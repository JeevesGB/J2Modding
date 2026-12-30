// FUN_0095752e at 0095752e

void __fastcall FUN_0095752e(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  if ((*(int *)(param_1 + 4) != 0) &&
     (local_8 = param_1, FUN_009392b0(*(int *)(param_1 + 4),&local_8), local_8 != 0)) {
    iVar3 = FUN_0094940a(local_8);
    iVar1 = *(int *)(param_1 + 0xc);
    iVar2 = *(int *)(param_1 + 8);
    if ((iVar1 != iVar2) && ((iVar1 <= iVar2 || (-1 < iVar1 - iVar2)))) {
      iVar3 = ((*(int *)(param_1 + 0x10) - iVar2) * iVar3) / (iVar1 - iVar2);
    }
    FUN_00939b2b(*(undefined4 *)(param_1 + 4),iVar3,iVar3,iVar3,1,1);
  }
  return;
}

