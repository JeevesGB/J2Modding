// FUN_00457dd8 at 00457dd8

void __fastcall FUN_00457dd8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *in_EAX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uVar1 = *(undefined4 *)(param_2 + 0xe20);
  puVar3 = (undefined4 *)(param_2 + 0xdbc);
  puVar4 = in_EAX;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  in_EAX[3] = uVar1;
  in_EAX[7] = *(undefined4 *)(param_2 + 0xe24);
  in_EAX[0xb] = *(undefined4 *)(param_2 + 0xe28);
  return;
}

