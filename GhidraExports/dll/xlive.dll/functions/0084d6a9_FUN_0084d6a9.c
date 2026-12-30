// FUN_0084d6a9 at 0084d6a9

int __thiscall FUN_0084d6a9(int param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  u_long uVar4;
  
  if (*(int *)(param_1 + 0x8c) != 1) {
    return -0x7fafffee;
  }
  iVar3 = (**(code **)(*(int *)(param_1 + -0x10) + 8))(param_2);
  if (iVar3 == 0) {
    if (*(int *)(param_1 + 0x9c) != 0) {
      uVar4 = ntohl(*(u_long *)(param_1 + 0xa2));
      **(u_long **)(param_1 + 0x9c) = uVar4;
    }
    cVar2 = FUN_0084508c();
    pcVar1 = *(code **)(*(int *)(param_1 + -4) + 0x24);
    if (cVar2 != '\0') {
      (*pcVar1)(0);
      return 0;
    }
    (*pcVar1)(0x80500037);
    iVar3 = 0;
  }
  return iVar3;
}

