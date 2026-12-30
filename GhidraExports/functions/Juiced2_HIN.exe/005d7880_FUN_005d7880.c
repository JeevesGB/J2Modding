// FUN_005d7880 at 005d7880

void __fastcall FUN_005d7880(undefined4 param_1,undefined4 *param_2)

{
  int in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = param_2;
  puVar3 = &DAT_007af640;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  if (10 < *(uint *)(in_EAX + 0x60)) {
    *(undefined4 *)(in_EAX + 0x60) = 10;
  }
  if (*(uint *)(in_EAX + 100) < 0xe) {
    *(undefined4 *)(in_EAX + 100) = 0xe;
  }
  if (*(int *)(DAT_007d4710 + 0x74) != 0) {
    FUN_005ddb10(*(int *)(DAT_007d4710 + 0x74),param_2);
  }
  return;
}

