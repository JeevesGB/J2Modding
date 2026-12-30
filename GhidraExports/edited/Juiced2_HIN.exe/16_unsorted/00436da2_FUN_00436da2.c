// FUN_00436da2 at 00436da2

void __fastcall FUN_00436da2(char *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *in_EAX;
  
  in_EAX[1] = 0x4001;
  *in_EAX = CGameLoaderUI::vftable;
  iVar2 = 8 - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[(int)in_EAX + iVar2] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  in_EAX[0x12] = 0;
  in_EAX[0x13] = 0;
  return;
}

