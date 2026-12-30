// FUN_0094bf87 at 0094bf87

int __fastcall FUN_0094bf87(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  wchar_t *pwVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  int local_8;
  
  if ((*(int *)(param_1 + 0x54) != 0) && (*(int *)(param_1 + 0x48) != 0)) {
    if ((*(byte *)(param_1 + 0x28) & 2) == 0) {
      if (*(int *)(param_1 + 0xbc) == 0) {
        iVar3 = FUN_00936e15(4);
        *(int *)(param_1 + 0xbc) = iVar3;
        if (iVar3 == 0) {
          return -0x7ff8fff2;
        }
      }
      **(undefined4 **)(param_1 + 0xbc) = 0;
      *(undefined4 *)(param_1 + 0xb8) = 1;
    }
    else {
      piVar1 = (int *)(param_1 + 0xbc);
      if (*piVar1 != 0) {
        FUN_00936e40(*piVar1);
        *piVar1 = 0;
        *(undefined4 *)(param_1 + 0xb8) = 0;
      }
      local_14 = 0;
      local_18 = 0;
      FUN_00953124(*(undefined4 *)(param_1 + 0x48),local_10,local_c);
      iVar3 = FUN_0094bc6a(&local_8);
      if (iVar3 < 0) {
        return iVar3;
      }
      piVar2 = (int *)(param_1 + 0xb8);
      iVar3 = FUN_0091d295(*(undefined4 *)(param_1 + 0x54),local_8,0xffffffff,0,0,1,&local_18,piVar2
                           ,piVar1);
      if (iVar3 < 0) {
        return iVar3;
      }
      if ((*piVar2 != 0) &&
         (pwVar4 = wcschr((wchar_t *)(local_8 + *(int *)(*piVar1 + -4 + *piVar2 * 4) * 2),L'\n'),
         pwVar4 != (wchar_t *)0x0)) {
        iVar3 = FUN_00936e58(*piVar1,*piVar2 * 4 + 4);
        if (iVar3 == 0) {
          return -0x7ff8fff2;
        }
        *piVar2 = *piVar2 + 1;
        *piVar1 = iVar3;
        *(undefined4 *)(iVar3 + -4 + *piVar2 * 4) = *(undefined4 *)(param_1 + 0x20);
      }
    }
  }
  return 0;
}

