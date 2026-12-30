// FUN_0082a6ad at 0082a6ad

undefined4 FUN_0082a6ad(void)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int unaff_EBP;
  char *pcVar4;
  
  FUN_005d811c();
  puVar1 = *(undefined4 **)(unaff_EBP + 0x14);
  cVar2 = FUN_0082a3ad();
  if (cVar2 == '\0') {
    cVar2 = FUN_0082a40a();
    if (cVar2 == '\0') {
      FUN_00829d07();
      uVar3 = FUN_0082a338(unaff_EBP + -0x40);
      *(undefined4 *)(unaff_EBP + -4) = 0;
      uVar3 = FUN_0082a00d(uVar3);
      uVar3 = FUN_0083d440(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),
                           *(undefined4 *)(unaff_EBP + 0x10),uVar3);
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_0061e278();
      FUN_00829da3();
      goto LAB_0082a736;
    }
    pcVar4 = s_70014A3F7B656013ED8CA3D9D7D6C462_00c952e0;
  }
  else {
    pcVar4 = s_70014A3F7B656013ED8CE139DD18883E_00c954c0;
  }
  (**(code **)*puVar1)(pcVar4);
  uVar3 = 0x600b2173;
LAB_0082a736:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar3;
}

