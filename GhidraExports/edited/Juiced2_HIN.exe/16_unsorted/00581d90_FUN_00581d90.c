// FUN_00581d90 at 00581d90

void FUN_00581d90(undefined4 *param_1)

{
  int iVar1;
  ulonglong *puVar2;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  ulonglong local_1e8 [61];
  
  iVar1 = FUN_00581de0((int)unaff_EDI);
  if (iVar1 == *(int *)(unaff_ESI + 0x61c)) {
    puVar2 = FUN_0057f580(local_1e8,unaff_EDI,param_1);
    FUN_00587370(puVar2);
    *(undefined4 *)(unaff_ESI + 0x668) = 1;
  }
  return;
}

