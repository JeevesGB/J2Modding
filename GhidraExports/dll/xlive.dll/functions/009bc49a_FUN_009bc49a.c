// FUN_009bc49a at 009bc49a

void FUN_009bc49a(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_EAX;
  
  if ((in_EAX != 0) && ((undefined4 *)(in_EAX + 4) != (undefined4 *)0x0)) {
    puVar2 = *(undefined4 **)(in_EAX + 4);
    while (puVar2 != (undefined4 *)0x0) {
      ASN1ztcharstring_free(puVar2[1]);
      puVar1 = (undefined4 *)*puVar2;
      ASN1Free(puVar2);
      puVar2 = puVar1;
    }
  }
  return;
}

