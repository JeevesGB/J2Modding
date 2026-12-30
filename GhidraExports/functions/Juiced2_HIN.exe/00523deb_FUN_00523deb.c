// FUN_00523deb at 00523deb

void FUN_00523deb(void)

{
  uint uVar1;
  uint uVar2;
  int unaff_EDI;
  
  FUN_00552420(unaff_EDI,"HIN_DNAWipe_WhiteFlare");
  FUN_00552420(unaff_EDI,"GadgetIcons_Stopper");
  uVar2 = 0;
  do {
    uVar1 = uVar2;
    if (uVar2 == 0xffffffff) {
      uVar1 = 9;
    }
    FUN_00552420(unaff_EDI,(&PTR_s_DNA_Helix_Ball_Blue04_0076cde0)[uVar1]);
    uVar1 = uVar2;
    if (uVar2 == 0xffffffff) {
      uVar1 = 9;
    }
    FUN_00552420(unaff_EDI,(&PTR_s_DNA_Helix_Bar_Blue04_0076ce08)[uVar1]);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 10);
  return;
}

