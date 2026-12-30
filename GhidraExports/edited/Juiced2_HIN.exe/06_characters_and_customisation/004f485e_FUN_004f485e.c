// FUN_004f485e at 004f485e

void FUN_004f485e(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  char *pcVar3;
  
  iVar2 = FUN_004f7741();
  iVar1 = *(int *)(in_EAX + 0x18);
  if (iVar1 == 0x10) {
    pcVar3 = "JogTo3rdPlace";
  }
  else if (iVar1 == 0x11) {
    pcVar3 = "JogTo2ndPlace";
  }
  else if (iVar1 == 0x12) {
    pcVar3 = "JogTo1stPlace";
  }
  else if (iVar1 == 0x13) {
    if (iVar2 == 0) {
      pcVar3 = "Celebrate1st";
    }
    else if (iVar2 == 1) {
      pcVar3 = "Celebrate2nd";
    }
    else {
      if (iVar2 != 2) {
        return;
      }
      pcVar3 = "Celebrate3rd";
    }
  }
  else {
    if (iVar1 != 0x18) {
      return;
    }
    if (iVar2 != 0) {
      return;
    }
    pcVar3 = "FinalPose";
  }
  FUN_0051cf54(pcVar3,1);
  return;
}

