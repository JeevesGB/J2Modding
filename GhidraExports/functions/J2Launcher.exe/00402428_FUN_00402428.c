// FUN_00402428 at 00402428

void __fastcall FUN_00402428(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)&DAT_0040d4b8 - (int)param_1;
  iVar2 = 0x28;
  do {
    *param_1 = param_1[iVar1];
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

