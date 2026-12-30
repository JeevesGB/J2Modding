// FUN_004f4804 at 004f4804

undefined4 __fastcall FUN_004f4804(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  if (*(int *)(param_2 + 0x37c) != param_1) {
    *(int *)(param_2 + 0x37c) = param_1;
    if (param_1 == 0) {
      iVar1 = __stricmp(*(char **)(param_2 + 4),"CommonFemale");
      if (iVar1 == 0) {
        pcVar2 = "CommonMale";
LAB_004f482f:
        FUN_0040cb25(pcVar2);
        return 1;
      }
    }
    else if (param_1 == 1) {
      iVar1 = __stricmp(*(char **)(param_2 + 4),"CommonMale");
      if (iVar1 == 0) {
        pcVar2 = "CommonFemale";
        goto LAB_004f482f;
      }
    }
  }
  return 0;
}

