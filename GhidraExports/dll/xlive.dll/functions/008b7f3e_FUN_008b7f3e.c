// FUN_008b7f3e at 008b7f3e

void __thiscall FUN_008b7f3e(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_74;
  int local_70;
  char local_6c [100];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  FUN_008b7ed6();
  puVar3 = (undefined4 *)*param_2;
  if (puVar3 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x148) = 0;
    local_70 = FUN_00938ce7(*(undefined4 *)(param_1 + -4),&local_74);
    if (local_70 < 0) goto LAB_008b8313;
    uVar6 = FUN_0094552b(L"CCreditCardInfoScene");
    iVar7 = FUN_0093eb31(local_74,uVar6);
    if (iVar7 == 0) {
      local_70 = -0x7fff0001;
      goto LAB_008b8313;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x140) = 1;
    *(undefined4 *)(param_1 + 0x144) = *puVar3;
    *(undefined4 *)(param_1 + 0x120) = puVar3[3];
    *(undefined4 *)(param_1 + 0x138) = puVar3[1];
    *(undefined4 *)(param_1 + 300) = puVar3[2];
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[2] = 0;
    *(undefined4 *)(param_1 + 0x148) = 0;
    FUN_005431b5(puVar3);
  }
  *(uint *)(param_1 + 0x1c) = (uint)(*(int *)(param_1 + 0x140) == 0);
  iVar5 = FUN_009ccd33(param_2,param_3);
  iVar7 = DAT_00a7b31c;
  if (iVar5 < 0) goto LAB_008b8313;
  *(int *)(param_1 + 0x110) = DAT_00a7b31c;
  *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(iVar7 + 0x7fc);
  *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(iVar7 + 0x81c);
  local_70 = FUN_009c9f3f(*(undefined4 *)(param_1 + -4),param_1 + 0x11c);
  *(undefined4 *)(param_1 + 0x18) = 1;
  if (*(int *)(param_1 + 0x140) == 0) goto LAB_008b8313;
  uVar6 = *(undefined4 *)(param_1 + -4);
  local_70 = FUN_00939082(uVar6,L"cntLoadingAnimation",param_1 + 0xdc);
  if (((local_70 < 0) ||
      (local_70 = FUN_00939082(uVar6,L"btnPrivacyStmt",param_1 + 0x10c), local_70 < 0)) ||
     (local_70 = FUN_00939082(uVar6,L"labHeader",param_1 + 0xd8), local_70 < 0)) goto LAB_008b8313;
  local_70 = FUN_00939082(uVar6,L"labPanelText",(undefined4 *)(param_1 + 0xfc));
  if (((local_70 < 0) || (local_70 = FUN_00939082(uVar6,L"btnDone",param_1 + 0xf8), local_70 < 0))
     || (local_70 = FUN_00939082(uVar6,L"btnFirstName",&local_74), local_70 < 0)) goto LAB_008b8313;
  piVar1 = (int *)(param_1 + 0x104);
  local_70 = FUN_0093e5b3(local_74,piVar1);
  if ((local_70 < 0) || (local_70 = FUN_00939082(uVar6,L"btnLastName",&local_74), local_70 < 0))
  goto LAB_008b8313;
  piVar2 = (int *)(param_1 + 0x108);
  local_70 = FUN_0093e5b3(local_74,piVar2);
  if (local_70 < 0) goto LAB_008b8313;
  FUN_00950e3d(*(undefined4 *)(*piVar1 + 0xc),0x40);
  FUN_00950e3d(*(undefined4 *)(*piVar2 + 0xc),0x40);
  uVar6 = FUN_008a362d(0x84);
  FUN_00883e75(*(undefined4 *)(*piVar1 + 8),uVar6);
  uVar6 = FUN_008a362d(0x108);
  FUN_00883e75(*(undefined4 *)(*piVar2 + 8),uVar6);
  uVar8 = (uint)(*(int *)(param_1 + 0x148) != 0);
  *(uint *)(param_1 + 0x130) = uVar8;
  if (uVar8 == 0) {
    iVar7 = FUN_00543191(0x5fc);
    *(int *)(param_1 + 0x148) = iVar7;
    if (iVar7 != 0) {
      if (*(int *)(*(int *)(param_1 + 0x118) + 0x10) == 0) {
        FUN_008b7bfa(0x1b);
      }
      else {
        FUN_009cd345(iVar7);
        *(undefined4 *)(param_1 + 0x130) = 1;
      }
      goto LAB_008b8212;
    }
LAB_008b819b:
    local_70 = -0x7ff8fff2;
  }
  else {
LAB_008b8212:
    sVar4 = FUN_009cdf97();
    if (sVar4 == 0) {
      FUN_009c37fc(*(undefined4 *)(param_1 + -4),(int *)(param_1 + 0x124),100,0xffffffff);
      if (*(int *)(param_1 + 0x124) == 0) {
        local_70 = -0x7fffbffb;
        goto LAB_008b8313;
      }
      iVar7 = FUN_00543191(0x164);
      if (iVar7 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = FUN_0087810a();
      }
      *(int *)(param_1 + 0x128) = iVar7;
      if (iVar7 == 0) goto LAB_008b819b;
      *(undefined1 *)(iVar7 + 0x3c) = 1;
      *(undefined1 *)(*(int *)(param_1 + 0x128) + 0x3d) = 1;
      uVar8 = FUN_0053c165(*(undefined4 *)(*(int *)(param_1 + 0x110) + 0x840),
                           *(undefined4 *)(*(int *)(param_1 + 0x110) + 0x844));
      StringCbPrintfA(local_6c,100,s__xedl_ProfileInfo__d_CountryInfo_00a697b4,uVar8 & 0xff);
      FUN_009c4d83(0xb,local_6c);
    }
    else {
      *(undefined4 *)(param_1 + 0x134) = 1;
    }
    FUN_008b7bfa(0x12);
    uVar6 = FUN_008a362d(0x10b);
    FUN_00883e75(*(undefined4 *)(param_1 + 0xd8),uVar6);
    uVar6 = FUN_008a362d(0x10a);
    FUN_00883e75(*(undefined4 *)(param_1 + 0xfc),uVar6);
  }
LAB_008b8313:
  FUN_0045228a();
  return;
}

