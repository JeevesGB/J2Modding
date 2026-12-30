// FUN_0045d895 at 0045d895

void FUN_0045d895(uint param_1)

{
  int iVar1;
  int in_EAX;
  
  iVar1 = *(int *)(in_EAX + 0x1a8);
  if ((*(int *)(iVar1 + 0x14) != 0) != param_1) {
    if (param_1 == 0) {
      *(undefined4 *)(iVar1 + 0x14) = 0;
    }
    else {
      *(undefined4 *)(iVar1 + 0x14) = 8;
    }
    FUN_0065a070(iVar1);
  }
  return;
}

