// FUN_004aa688 at 004aa688

void FUN_004aa688(void)

{
  float fVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  int iVar3;
  uint uVar4;
  int unaff_EDI;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint local_64;
  int local_60;
  undefined4 local_54;
  uint local_50;
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_00554130(unaff_EDI);
  FUN_0040c3c2(&local_64);
  iVar3 = 0;
  local_50 = 0;
  piVar2 = FUN_004bd9fa();
  if ((piVar2[1] - *piVar2) / 0x70 != 0) {
    do {
      piVar2 = FUN_004bd9fa();
      iVar7 = *(int *)(iVar3 + *piVar2);
      FUN_00570730(extraout_ECX,local_4c,"%s %s");
      FUN_00444caf(&local_64);
      fVar1 = (float)(int)local_50;
      if ((int)local_50 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      FUN_00554d50(unaff_EDI,(char *)0x0,"gadget_selectionbar",
                   -(uint)((local_60 - local_64 & 0xfffffffe) != 0) & local_64,fVar1,
                   *(char **)(iVar7 + 8),0,-1);
      local_50 = local_50 + 1;
      iVar3 = iVar3 + 0x70;
      piVar2 = FUN_004bd9fa();
    } while (local_50 < (uint)((piVar2[1] - *piVar2) / 0x70));
  }
  uVar4 = 0;
  if (*(int *)(unaff_EDI + 0x194) - *(int *)(unaff_EDI + 400) >> 2 != 0) {
    local_50 = 0x64ffffff;
    local_54 = 0x96ffffff;
    do {
      uVar5 = local_50;
      FUN_00553e50(unaff_EDI);
      FUN_0043354a((void *)0x0,uVar5);
      uVar6 = local_54;
      FUN_00553e50(unaff_EDI);
      FUN_0043354a((void *)0x1,uVar6);
      iVar3 = FUN_00553e50(unaff_EDI);
      *(undefined4 *)(iVar3 + 0x104) = 1;
      iVar7 = 1;
      iVar3 = FUN_00553e50(unaff_EDI);
      FUN_00433572(iVar3,iVar7);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(unaff_EDI + 0x194) - *(int *)(unaff_EDI + 400) >> 2));
  }
  if (local_64 != 0) {
    FUN_0056e3b0(local_64);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

