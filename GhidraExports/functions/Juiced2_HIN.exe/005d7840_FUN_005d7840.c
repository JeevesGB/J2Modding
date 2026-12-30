// FUN_005d7840 at 005d7840

void __fastcall FUN_005d7840(undefined4 param_1,undefined4 *param_2)

{
  int in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = param_2;
  puVar3 = &DAT_007af680;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  if (0xe < *(uint *)(in_EAX + 0x60)) {
    *(undefined4 *)(in_EAX + 0x60) = 0xe;
  }
  if (*(uint *)(in_EAX + 100) < 0x12) {
    *(undefined4 *)(in_EAX + 100) = 0x12;
  }
  if (*(int *)(DAT_007d4710 + 0x78) != 0) {
    FUN_005ddb10(*(int *)(DAT_007d4710 + 0x78),param_2);
  }
  return;
}

