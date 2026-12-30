// FUN_0084d7bf at 0084d7bf

undefined4 __fastcall FUN_0084d7bf(int param_1)

{
  code *pcVar1;
  char cVar2;
  
  if (*(int *)(param_1 + 0x9c) != 1) {
    return 0x80500012;
  }
  cVar2 = FUN_0084508c();
  pcVar1 = *(code **)(*(int *)(param_1 + 0xc) + 0x24);
  if (cVar2 != '\0') {
    (*pcVar1)(0);
    return 3;
  }
  (*pcVar1)(0x80500037);
  return 3;
}

