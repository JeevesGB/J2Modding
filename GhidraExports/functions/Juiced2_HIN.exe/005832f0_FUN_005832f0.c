// FUN_005832f0 at 005832f0

void FUN_005832f0(void *param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  DWORD DVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined1 local_74 [2];
  undefined2 local_72;
  undefined2 local_70;
  undefined2 local_6e;
  undefined2 local_6c;
  undefined4 local_68;
  undefined4 local_64 [25];
  
  if ((*(int *)((int)param_1 + 0x470) == 4) && (*(char *)(param_2 + 10) == '\x01')) {
    local_70 = *(undefined2 *)((int)param_1 + 0x10);
    local_72 = 0;
    local_6e = 0xffff;
    local_6c = 0xffff;
    local_68 = 7;
    FUN_00585d60(param_1,param_3,(int)local_74,1);
  }
  else {
    DVar2 = GetTickCount();
    *(DWORD *)((int)param_1 + 0x998) = DVar2;
    puVar1 = (uint *)((int)param_1 + 0x998);
    uVar3 = *puVar1;
    *puVar1 = *puVar1 + *(uint *)((int)param_1 + 0x990);
    *(undefined4 *)((int)param_1 + 0x99c) = 0;
    *(int *)((int)param_1 + 0x99c) =
         *(int *)((int)param_1 + 0x99c) + *(int *)((int)param_1 + 0x994) +
         (uint)CARRY4(uVar3,*(uint *)((int)param_1 + 0x990));
  }
  if (*(short *)(param_2 + 6) == -1) {
    uVar3 = FUN_00581de0((int)param_3);
    if (uVar3 != *(uint *)((int)param_1 + 0x61c)) {
      FUN_00589520((int)param_1 + 0x618,uVar3);
      *(undefined4 *)((int)param_1 + 0x668) = 1;
    }
  }
  else {
    uVar8 = 0;
    puVar4 = (ushort *)FUN_00581cb0((int)param_1,*(short *)(param_2 + 6));
    FUN_00581c00(puVar4,uVar8);
  }
  if (*(int *)((int)param_1 + 0x34) != 0) {
    puVar6 = (undefined4 *)((int)param_1 + 0x904);
    puVar7 = local_64;
    for (iVar5 = 0x14; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    uVar3 = FUN_00589f00((int)local_64,(int)param_3);
    if (((char)uVar3 != '\0') && (*(char *)(param_2 + 10) == '\x01')) {
      FUN_00581e30(param_1);
    }
  }
  return;
}

