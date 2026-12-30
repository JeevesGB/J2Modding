// FUN_0092f24a at 0092f24a

void FUN_0092f24a(void)

{
  undefined4 *puVar1;
  int iVar2;
  int in_EAX;
  undefined4 *puVar3;
  
  puVar3 = DAT_00abea00;
  while (puVar3 != (undefined4 *)&DAT_00abea08) {
    if (puVar3[2] == in_EAX) {
      puVar1 = (undefined4 *)*puVar3;
      FUN_009321a7(puVar3);
      if (puVar3[5] != 0) {
        FUN_00936e40(puVar3[5]);
      }
      FUN_00936e40(puVar3);
      puVar3 = puVar1;
    }
    else {
      puVar3 = (undefined4 *)*puVar3;
    }
  }
  iVar2 = *(int *)(in_EAX + 0x20);
  if (iVar2 != 0) {
    if (*(int *)(in_EAX + 0x10) == 0) {
      FUN_00932499(in_EAX + 0x14,iVar2);
    }
    else {
      FUN_00936e40(iVar2);
    }
    *(undefined4 *)(in_EAX + 0x20) = 0;
  }
  FUN_0093252f(in_EAX + 0x14);
  return;
}

