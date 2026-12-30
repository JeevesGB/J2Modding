// FUN_008a3256 at 008a3256

void __thiscall FUN_008a3256(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  wchar_t *pwVar5;
  int local_20c;
  undefined1 local_208 [256];
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  local_20c = 0;
  *(undefined4 *)(param_1 + 0x20) = 1;
  *(undefined4 *)(param_1 + 0x40) = 1;
  iVar3 = FUN_00506d48(0);
  if (iVar3 < 0) goto LAB_008a33f5;
  FUN_0087610f(L"Market",L"strings_marketplace.xus",local_108,0x80);
  iVar3 = FUN_008760f4(local_108);
  if (iVar3 < 0) goto LAB_008a33f5;
  uVar4 = FUN_00509157(0xef,0,4);
  puVar1 = (undefined4 *)(param_1 + 0x7c4);
  *(undefined4 *)(param_1 + 0x7c8) = uVar4;
  iVar3 = FUN_00946df0(L"XuiCanvas",puVar1);
  if ((iVar3 < 0) || (iVar3 = FUN_00938c90(*(undefined4 *)(param_1 + 0x18),*puVar1), iVar3 < 0))
  goto LAB_008a33f5;
  uVar2 = *(uint *)(param_1 + 0x848);
  if (1000 < uVar2) {
    if (uVar2 != 0x3e9) goto switchD_008a3339_caseD_2;
    iVar3 = FUN_008aa45b(*puVar1,0,1);
    goto LAB_008a339f;
  }
  if (uVar2 == 1000) {
    iVar3 = FUN_008b5b93(*puVar1,0,1);
    goto LAB_008a339f;
  }
  switch(uVar2) {
  case 0:
  case 4:
    FUN_004ee869(*(undefined4 *)(param_1 + 0x858),4,0,0);
  default:
switchD_008a3339_caseD_2:
    pwVar5 = L"1409_GameInfoScene.xur";
    break;
  case 1:
  case 5:
  case 0x11:
switchD_008a3339_caseD_1:
    pwVar5 = L"1410_ContentActionsScene.xur";
    break;
  case 6:
    pwVar5 = L"1419_AddPoints.xur";
    break;
  case 7:
    iVar3 = FUN_008b2aed(*puVar1,0,0xffffffff,1,0);
    goto LAB_008a339f;
  case 8:
  case 9:
    pwVar5 = (wchar_t *)PTR_u_1612_ChangeGamertag_xur_00a697b0;
    break;
  case 10:
  case 0xb:
    iVar3 = FUN_008a1d5a();
    goto LAB_008a339f;
  case 0xc:
    iVar3 = FUN_008b5b9e(*puVar1,0,1);
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    goto LAB_008a339f;
  case 0xd:
    goto LAB_008a33f5;
  case 0xe:
    iVar3 = FUN_008a31d5();
    if (-1 < iVar3) goto switchD_008a3339_caseD_1;
    goto LAB_008a33f5;
  case 0x10:
    pwVar5 = L"TermsOfUse.xur";
  }
  FUN_0087610f(L"Market",0,local_208,0x80);
  FUN_0093c158(local_208,pwVar5,0,&local_20c);
  iVar3 = FUN_0093c3fa(*puVar1,local_20c,*(undefined4 *)(param_1 + 0x830));
LAB_008a339f:
  if (iVar3 < 0) {
LAB_008a33f5:
    if (local_20c != 0) {
      FUN_00945542(local_20c);
    }
  }
  else {
    *param_3 = *(undefined4 *)(param_1 + 0x18);
  }
  FUN_0045228a();
  return;
}

