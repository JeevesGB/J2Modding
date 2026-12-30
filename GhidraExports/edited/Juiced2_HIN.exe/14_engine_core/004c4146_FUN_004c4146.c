// FUN_004c4146 at 004c4146

void FUN_004c4146(int param_1)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if ((undefined4 *)in_EAX[3] != (undefined4 *)0x0) {
    puVar2 = in_EAX + 4;
    puVar3 = (undefined4 *)in_EAX[3];
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_004c2682(7,*in_EAX,0x24,param_1);
  }
  return;
}

