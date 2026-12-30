// FUN_0089cb1a at 0089cb1a

undefined4 __thiscall FUN_0089cb1a(int param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  uVar2 = FUN_0054cbf7(0);
  if (param_2 == *(int *)(param_1 + 8)) {
    uVar3 = FUN_0093ad3d(*(undefined4 *)(param_1 + 4));
    uVar1 = FUN_009386f7(uVar3);
    FUN_0087e109(uVar1);
    *param_3 = 1;
  }
  else if (*(int *)(param_1 + 0x48) == 0) {
    if (param_2 == *(int *)(param_1 + 0x10)) {
      iVar4 = FUN_008c11d3(*(int *)(param_1 + 0x10));
      bVar5 = iVar4 != 0;
      FUN_004dd606(bVar5);
      uVar3 = 0x8002;
    }
    else {
      if (param_2 == *(int *)(param_1 + 0x34)) {
        iVar4 = FUN_008c11d3(*(int *)(param_1 + 0x34));
        FUN_004dd64f(iVar4 != 0);
        goto LAB_0089cc4a;
      }
      if (param_2 != *(int *)(param_1 + 0x38)) {
        if ((param_2 == *(int *)(param_1 + 0x14)) || (param_2 == *(int *)(param_1 + 0x18))) {
          bVar5 = param_2 == *(int *)(param_1 + 0x14);
          local_8 = param_1 + 0x50;
          param_2 = 0;
          local_c = bVar5 + 1;
          uVar3 = FUN_008c49ac(*(undefined4 *)(param_1 + 4));
          iVar4 = FUN_0093c158(uVar3,L"OptionsVoiceDevice.xur",&local_c,&param_2);
          if (-1 < iVar4) {
            FUN_0093c4c9(*(undefined4 *)(param_1 + 4),0,param_2,0xfd);
          }
        }
        goto LAB_0089cc4a;
      }
      iVar4 = FUN_008c11d3(*(int *)(param_1 + 0x38));
      bVar5 = iVar4 != 0;
      FUN_004dd698(bVar5);
      uVar3 = 0x8001;
    }
    FUN_0054ca45(uVar2,0x58,2,uVar3,bVar5);
  }
LAB_0089cc4a:
  FUN_0054cc52(uVar2);
  return 0;
}

