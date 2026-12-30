// FUN_0098cd00 at 0098cd00

undefined4 __thiscall
FUN_0098cd00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0098befa();
  if (*(char *)(param_1 + 0x14) == '\0') {
    if (iVar2 == 0) {
      return 0;
    }
    iVar3 = FUN_0099ef56(param_2,param_3,param_4);
    if (iVar3 == 0) {
      if ((iVar2 != -0xc0) && (cVar1 = FUN_0098ca7d(param_2), cVar1 != '\0')) {
        *(undefined1 *)(param_1 + 0xac) = 1;
      }
      if ((iVar2 != -0x88) && (cVar1 = FUN_0098ca7d(param_2), cVar1 != '\0')) {
        *(undefined1 *)(param_1 + 0xad) = 1;
      }
    }
  }
  if (iVar2 != 0) {
    FUN_0099aa63();
  }
  return 0;
}

