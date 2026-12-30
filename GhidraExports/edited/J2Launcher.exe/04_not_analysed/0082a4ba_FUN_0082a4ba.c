// FUN_0082a4ba at 0082a4ba

undefined4 FUN_0082a4ba(void)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_EBP;
  char *pcVar6;
  
  FUN_005d811c();
  puVar1 = *(undefined4 **)(unaff_EBP + 0x10);
  cVar2 = FUN_0082a3ad();
  if (cVar2 == '\0') {
    cVar2 = FUN_0082a40a();
    if (cVar2 == '\0') {
      FUN_00829d07();
      uVar3 = FUN_0082a338(unaff_EBP + -0xa8);
      *(undefined4 *)(unaff_EBP + -4) = 0;
      uVar4 = FUN_0082a374(unaff_EBP + -0x40);
      *(undefined4 *)(unaff_EBP + 0x10) = uVar4;
      *(undefined1 *)(unaff_EBP + -4) = 1;
      uVar4 = FUN_0082a392(unaff_EBP + -0x74);
      *(undefined1 *)(unaff_EBP + -4) = 2;
      uVar3 = FUN_0082a00d(uVar3);
      uVar5 = FUN_00616b60(*(undefined4 *)(unaff_EBP + 0x10));
      *(undefined4 *)(unaff_EBP + 0x10) = uVar5;
      uVar4 = FUN_00616b60(uVar4);
      uVar3 = FUN_008517c0(*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0xc),uVar4,
                           *(undefined4 *)(unaff_EBP + 0x10),uVar3);
      *(undefined1 *)(unaff_EBP + -4) = 1;
      FUN_0061e278();
      *(undefined1 *)(unaff_EBP + -4) = 0;
      FUN_0061e278();
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_0061e278();
      FUN_00829da3();
      goto LAB_0082a5a5;
    }
    pcVar6 = s_70014A3F7B656013ED8CA3D9D7D6C462_00c952e0;
  }
  else {
    pcVar6 = s_70014A3F7B656013ED8CE139DD18883E_00c95358;
  }
  (**(code **)*puVar1)(pcVar6);
  uVar3 = 0x600b2173;
LAB_0082a5a5:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar3;
}

