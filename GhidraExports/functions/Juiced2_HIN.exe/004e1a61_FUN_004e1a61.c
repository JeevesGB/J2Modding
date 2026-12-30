// FUN_004e1a61 at 004e1a61

void FUN_004e1a61(void)

{
  int iVar1;
  int in_EAX;
  char *pcVar2;
  
  iVar1 = *(int *)(in_EAX + 0xc);
  if (iVar1 == 0) {
    pcVar2 = "DecalRight";
  }
  else if (iVar1 == 1) {
    pcVar2 = "DecalRear";
  }
  else if (iVar1 == 2) {
    pcVar2 = "DecalLeft";
  }
  else if (iVar1 == 3) {
    pcVar2 = "DecalFront";
  }
  else {
    pcVar2 = "DecalTop";
  }
  FUN_004152a3((void *)0x0,pcVar2,1,0,0);
  return;
}

