// FUN_0086275c at 0086275c

void FUN_0086275c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  int local_b8;
  undefined4 local_b4;
  int local_b0;
  int local_60;
  undefined **local_58;
  int *local_54;
  undefined1 local_50 [32];
  char local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_009d4820;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_b8;
  uVar3 = DAT_00a647e0 ^ (uint)&stack0xffffff38;
  ExceptionList = &local_c;
  iVar5 = 0;
  local_b4 = param_2;
  local_b0 = param_4;
  local_b8 = param_5;
  iVar6 = 0;
  local_58 = Ref<class_Buffer,class_Buffer>::vftable;
  local_54 = (int *)0x0;
  local_50[0] = 0;
  local_4 = 0;
  iVar4 = 0;
  do {
    FUN_009bbbac(iVar5,iVar6,0);
    FUN_009bbe4d(uVar3);
    FUN_009bbea8(PTR_DAT_00a66194);
    FUN_009bbd91(param_1);
    FUN_009bbea8(PTR_s_mname_00a66198);
    FUN_009bbd91(local_b4);
    if (-1 < param_3) {
      FUN_009bbea8(PTR_DAT_00a6619c);
      FUN_009bbcf2(param_3);
    }
    if (local_b0 != 0) {
      uVar7 = FUN_00849de3();
      sprintf_s(local_30,0x20,"%I64d\n",(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
      FUN_009bbea8(PTR_DAT_00a661a0);
      FUN_009bbd91(local_30);
    }
    FUN_009bbf64();
    FUN_009bbfc0();
    iVar2 = local_60;
    if (iVar4 == 0) {
      if (local_60 == 0) {
        local_4 = 0xffffffff;
        local_58 = Ref<class_Buffer,class_Buffer>::vftable;
        if (local_54 != (int *)0x0) {
          (**(code **)(*local_54 + 4))(local_50);
        }
        goto LAB_00862942;
      }
      iVar5 = FUN_0085b6aa(local_60,&local_58);
      if (iVar5 < 0) {
        local_4 = 0xffffffff;
        local_58 = Ref<class_Buffer,class_Buffer>::vftable;
        if (local_54 != (int *)0x0) {
          (**(code **)(*local_54 + 4))(local_50);
        }
        goto LAB_00862942;
      }
      iVar5 = local_54[3];
      iVar6 = iVar2;
    }
    iVar2 = local_b8;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 2);
  piVar1 = *(int **)(local_b8 + 4);
  *(int **)(local_b8 + 4) = local_54;
  if (local_54 != (int *)0x0) {
    (**(code **)*local_54)(local_b8 + 8);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(iVar2 + 8);
  }
  local_4 = 0xffffffff;
  local_58 = Ref<class_Buffer,class_Buffer>::vftable;
  if (local_54 != (int *)0x0) {
    (**(code **)(*local_54 + 4))(local_50);
  }
LAB_00862942:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

