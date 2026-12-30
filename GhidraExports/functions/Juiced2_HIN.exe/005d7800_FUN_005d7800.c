// FUN_005d7800 at 005d7800

void __fastcall FUN_005d7800(undefined4 param_1,undefined4 *param_2)

{
  int in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = param_2;
  puVar3 = &DAT_007af6c0;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  if (0x12 < *(uint *)(in_EAX + 0x60)) {
    *(undefined4 *)(in_EAX + 0x60) = 0x12;
  }
  if (*(uint *)(in_EAX + 100) < 0x16) {
    *(undefined4 *)(in_EAX + 100) = 0x16;
  }
  if (*(int *)(DAT_007d4710 + 0x7c) != 0) {
    FUN_005ddb10(*(int *)(DAT_007d4710 + 0x7c),param_2);
  }
  return;
}

