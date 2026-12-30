// FUN_00925c53 at 00925c53

undefined4 __fastcall FUN_00925c53(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0055efc2();
  iVar1 = param_1[3];
  iVar3 = FUN_0055efc2();
  return *(undefined4 *)(iVar2 * iVar1 + iVar3 * 4 + *param_1);
}

