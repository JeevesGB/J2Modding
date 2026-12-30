// FUN_004bdb1c at 004bdb1c

void FUN_004bdb1c(undefined4 param_1,int param_2)

{
  void *this;
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  void *extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 *puVar5;
  float in_XMM0_Da;
  float fVar6;
  int iVar7;
  undefined1 local_6a4 [8];
  int *local_69c;
  int local_62c;
  int local_628;
  undefined4 local_624;
  int local_620;
  int local_61c;
  int local_618;
  int local_614;
  uint local_610;
  undefined **local_60c;
  int local_4cc [4];
  char *local_4bc;
  undefined4 local_384 [174];
  int *local_cc;
  undefined4 local_c4;
  undefined1 local_8c [64];
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_624 = param_1;
  FUN_004012fd();
  iVar7 = local_614;
  if (local_614 != 0) {
    FUN_004bd8b5();
    *(undefined4 *)(iVar7 + 0x38) = 1;
    bVar1 = FUN_0063ec50(iVar7);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      local_610 = 0;
      iVar2 = FUN_0063edf0();
      if (iVar2 != 0) {
        local_628 = 0;
        do {
          uVar3 = FUN_0063edf0();
          if ((local_610 < uVar3) && (iVar2 = FUN_0063ee70(iVar7), iVar2 != 0)) {
            FUN_0063ee10();
            FUN_005700d0(local_4c);
            iVar2 = FUN_004bdac1(local_4c);
            if (iVar2 == 0) {
              puVar5 = (undefined4 *)(iVar7 + 0x10);
              (*(code *)**(undefined4 **)*puVar5)(&local_618,"Character.txt",0);
              iVar7 = local_614;
              if (local_618 != 0) {
                FUN_004f17f2((int)local_6a4);
                FUN_004f1905((int)local_6a4);
                FUN_004f28da(&local_618);
                FUN_004bd6e1(extraout_ECX);
                local_c4 = 1;
                this = *(void **)(*(int *)(DAT_007a08e8 + 4) + 0x10);
                iVar7 = extraout_ECX_00;
                FUN_0040c3a8();
                FUN_0061a840(this,&local_62c,"image",iVar7);
                FUN_0040c639();
                FUN_004f3ee7(local_4cc,local_69c);
                iVar7 = extraout_ECX_01;
                FUN_0040c3a8();
                FUN_00673e70(local_384,local_4bc,iVar7);
                FUN_004099f3();
                (*(code *)**(undefined4 **)*puVar5)(&local_61c,"DriverDNA.txt",0);
                if (local_61c != 0) {
                  FUN_00494a45(&local_61c);
                }
                (*(code *)**(undefined4 **)*puVar5)(&local_620,"carsetup.dat",0);
                if (local_620 != 0) {
                  FUN_004bd767(&local_620);
                  FUN_00458157(extraout_ECX_02,"JUICED2K7");
                  FUN_0046d5c4();
                  iVar2 = 0;
                  iVar7 = 0;
                  FUN_0046d197();
                  in_XMM0_Da = in_XMM0_Da + DAT_007954bc;
                  fVar6 = in_XMM0_Da;
                  uVar3 = FUN_0046b2d7();
                  FUN_0046cf56(local_cc,uVar3,fVar6,iVar7,iVar2);
                }
                FUN_004c08b1();
                FUN_0063ee10();
                FUN_005700d0(local_8c);
                puVar4 = FUN_004bd9fa();
                iVar7 = local_628 + 0x260;
                if (param_2 != 0) {
                  FUN_004bd7b5();
                }
                FUN_0063ee10();
                FUN_005700d0((undefined1 *)((int)puVar4 + iVar7));
                FUN_004c0962();
                puVar4 = (undefined4 *)FUN_00520d73();
                FUN_00521be0(1,0,puVar4,0,"Contest.txt",0,0,puVar5);
                local_60c = IJETParseCallback::vftable;
                if (local_620 != 0) {
                  FUN_0056f0d0();
                  local_620 = 0;
                }
                if (local_61c != 0) {
                  FUN_0056f0d0();
                  local_61c = 0;
                }
                FUN_0040c61c(&local_62c);
                FUN_004bd704();
                FUN_004f1880((int)local_6a4);
                iVar7 = local_614;
                if (local_618 != 0) {
                  FUN_0056f0d0();
                  local_618 = 0;
                  iVar7 = local_614;
                }
              }
            }
            if (*(int *)(iVar7 + 0xc) == 2) {
              FUN_0063efd0();
            }
          }
          local_610 = local_610 + 1;
          local_628 = local_628 + 0x54;
          uVar3 = FUN_0063edf0();
        } while (local_610 < uVar3);
      }
    }
    FUN_004be32d();
    FUN_004bd8fd();
    FUN_0056f0d0();
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

