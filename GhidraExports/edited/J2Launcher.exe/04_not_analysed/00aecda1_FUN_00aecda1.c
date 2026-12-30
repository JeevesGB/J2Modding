// FUN_00aecda1 at 00aecda1

void FUN_00aecda1(int *param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  for (; param_2 != param_3; param_2 = param_2 + 0x1fe) {
    uVar2 = FUN_00af455f();
    cVar1 = FUN_00aeb869(uVar2);
    if (cVar1 != '\0') break;
  }
  *param_1 = param_2;
  return;
}

