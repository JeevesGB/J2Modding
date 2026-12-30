// FUN_00584ea0 at 00584ea0

undefined4 FUN_00584ea0(void *param_1)

{
  short sVar1;
  undefined2 uVar2;
  int in_EAX;
  uint *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 local_47c;
  undefined4 local_478;
  undefined4 local_474;
  undefined4 local_46c;
  undefined4 local_468;
  undefined4 local_464;
  short local_45c [2];
  undefined **local_458;
  undefined4 local_454;
  undefined4 local_450;
  undefined4 local_414;
  undefined1 local_3f8 [220];
  int local_31c;
  
  if ((*(int *)((int)param_1 + 0x698) - *(int *)((int)param_1 + 0x694)) / 0x4c != 0xc) {
    sVar1 = *(short *)((int)param_1 + 0x3c);
    *(short *)((int)param_1 + 0x3c) = sVar1 + 1;
    local_450 = *(undefined4 *)(in_EAX + 8);
    local_414 = *(undefined4 *)(in_EAX + 0x44);
    local_454 = *(undefined4 *)(in_EAX + 4);
    local_458 = jet::Network::User::vftable;
    local_45c[0] = sVar1;
    FUN_00586dd0();
    if (*(int *)((int)param_1 + 0x470) == 4) {
      FUN_0057f220(*(undefined2 *)((int)param_1 + 0x38));
      if (((*(int *)((int)param_1 + 0x470) == 4) && (*(int *)((int)param_1 + 0x34) == 0)) &&
         (*(short *)((int)param_1 + 0x38) == *(short *)((int)param_1 + 0xa4))) {
        FUN_00585c10((int)param_1,(int)local_3f8,local_31c * 0x42 + 0xe0,0);
      }
      else {
        iVar5 = 0;
        puVar4 = local_3f8;
        puVar3 = FUN_00584db0(param_1,(undefined4 *)local_45c);
        FUN_00585d60(param_1,puVar3,(int)puVar4,iVar5);
      }
      local_478 = 0;
      local_47c = 0;
      local_474 = 0;
      FUN_00586dd0();
      local_468 = 0;
      local_46c = 0;
      local_464 = 0;
      FUN_00581fe0((int)param_1,*(ushort *)((int)param_1 + 0x38),&local_46c,&local_47c,0);
      FUN_00586d90();
      FUN_00582410();
      uVar2 = *(undefined2 *)((int)param_1 + 0x38);
      FUN_00586d90();
      return CONCAT22(sVar1,uVar2);
    }
  }
  return 0xffffffff;
}

