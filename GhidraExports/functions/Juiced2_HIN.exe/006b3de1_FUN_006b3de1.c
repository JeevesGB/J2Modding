// FUN_006b3de1 at 006b3de1

void __cdecl FUN_006b3de1(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = param_2 + -1;
  if (0 < iVar2) {
    do {
      uVar1 = *(undefined1 *)(iVar3 + param_1);
      *(undefined1 *)(iVar3 + param_1) = *(undefined1 *)(iVar2 + param_1);
      iVar3 = iVar3 + 1;
      *(undefined1 *)(iVar2 + param_1) = uVar1;
      iVar2 = iVar2 + -1;
    } while (iVar3 < iVar2);
  }
  return;
}

