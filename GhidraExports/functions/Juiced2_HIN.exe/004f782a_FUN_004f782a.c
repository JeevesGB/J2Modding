// FUN_004f782a at 004f782a

void __fastcall FUN_004f782a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  
  iVar3 = *(int *)(DAT_007992b0 + 0x2c);
  uVar4 = FUN_006bc460(*(undefined4 *)(*(int *)(*(int *)(DAT_007992a4 + 0x34) + 0x278) + 0x7c),
                       param_2);
  iVar1 = DAT_007992b4;
  *(char *)(DAT_007992b4 + 0x15c + iVar3) = (char)uVar4;
  *(char *)(iVar1 + 0x180 + iVar3) = '\n' - (char)uVar4;
  iVar2 = DAT_007992bc;
  if (iVar3 == 0) {
    FUN_00518d8d(*(void **)(DAT_007992bc + 0x2c),(int)*(char *)(iVar1 + 0x15c));
    iVar3 = (int)*(char *)(iVar1 + 0x180);
  }
  else {
    FUN_00518d8d(*(void **)(DAT_007992bc + 0x2c),
                 (int)*(char *)(iVar1 + 0x15d) + (int)*(char *)(iVar1 + 0x15c));
    iVar3 = (int)*(char *)(iVar1 + 0x181) + (int)*(char *)(iVar1 + 0x180);
  }
  FUN_00518d8d(*(void **)(iVar2 + 0x2c),iVar3);
  return;
}

