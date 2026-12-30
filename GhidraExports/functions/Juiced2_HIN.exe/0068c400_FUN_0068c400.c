// FUN_0068c400 at 0068c400

void FUN_0068c400(void)

{
  int in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_EDI;
  undefined1 local_4 [4];
  
  if (DAT_007a1020 != (int *)0x0) {
    iVar1 = FUN_0068c4c0();
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)(in_EAX + 0x18c);
      (**(code **)(*DAT_007a1020 + 0x14))(*unaff_EDI,unaff_EDI[1],0xf,0xf,local_4,puVar2);
      (**(code **)(*DAT_007a1020 + 0x58))(*puVar2,48000);
      (**(code **)(*DAT_007a1020 + 0x50))(*puVar2,DAT_00768854 * 0.35);
      (**(code **)(*DAT_007a1020 + 0x20))(0x3f800000);
      (**(code **)(*DAT_007a1020 + 0x6c))(*puVar2,0);
      (**(code **)(*DAT_007a1020 + 0x28))(*puVar2);
    }
  }
  return;
}

