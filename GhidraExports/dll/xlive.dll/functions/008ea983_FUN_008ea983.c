// FUN_008ea983 at 008ea983

int __fastcall FUN_008ea983(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  *(undefined4 *)(param_1 + 0x1f58) = 0;
  FUN_00982780(*(undefined4 *)(*(int *)(param_1 + 8) + 0x18),0,
               *(undefined4 *)(*(int *)(param_1 + 8) + 0x1c),0);
  iVar2 = FUN_00982a47(&local_c);
  if (-1 < iVar2) {
    piVar1 = (int *)(param_1 + 0x1f48);
    iVar2 = FUN_00982a47(piVar1);
    if ((((-1 < iVar2) && (iVar2 = FUN_00982ab3(param_1 + 0x1f4c,piVar1), -1 < iVar2)) &&
        (iVar2 = FUN_00982a47(param_1 + 0x1f54), -1 < iVar2)) &&
       (iVar2 = FUN_00982a47(&local_8), -1 < iVar2)) {
      *piVar1 = *piVar1 + -1;
      iVar2 = FUN_0053bdeb(local_c,2,param_1 + 8000);
      if (-1 < iVar2) {
        *(undefined4 *)(param_1 + 0x1f50) = local_8;
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}

