// FUN_00581860 at 00581860

undefined4
FUN_00581860(ushort param_1,undefined4 *param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  bool bVar1;
  ushort *puVar2;
  undefined3 extraout_var;
  uint *puVar3;
  void *unaff_EDI;
  uint *puVar4;
  int iVar5;
  uint local_29c;
  undefined4 local_298;
  undefined4 local_294;
  undefined4 local_290;
  ushort local_28c;
  ushort local_288 [128];
  int local_188;
  int local_184;
  undefined4 local_64 [25];
  
  if ((param_1 != 0xffff) && (param_1 == *(ushort *)((int)unaff_EDI + 0x38))) {
    return 0;
  }
  FUN_0057f2c0(local_288,param_1,param_2,param_3,param_4);
  puVar2 = (ushort *)FUN_00589960(local_288);
  if ((puVar2 == *(ushort **)((int)unaff_EDI + 0x5dc)) || (*puVar2 != local_288[0])) {
    if ((*(int *)((int)unaff_EDI + 0x470) == 4) &&
       ((*(int *)((int)unaff_EDI + 0x34) == 0 &&
        (*(short *)((int)unaff_EDI + 0x38) == *(short *)((int)unaff_EDI + 0xa4))))) {
      if ((uint)(*(int *)((int)unaff_EDI + 0x690) + *(int *)((int)unaff_EDI + 0x68c)) <
          (uint)((local_184 - local_188) / 0x4c + *(int *)((int)unaff_EDI + 0x688)))
      goto LAB_00581954;
      FUN_00582260((int)unaff_EDI,param_1,param_4,param_5);
    }
    FUN_00587070((int *)((int)unaff_EDI + 0x5d8),local_288);
    local_298 = 0;
    local_29c = 0;
    local_294 = 0;
    FUN_00581fe0((int)unaff_EDI,param_1,&local_29c,&local_188,0);
    FUN_00586d90();
    FUN_00582410();
    if (*(code **)((int)unaff_EDI + 0x5a0) != (code *)0x0) {
      (**(code **)((int)unaff_EDI + 0x5a0))(param_1,*(undefined4 *)((int)unaff_EDI + 0x5a4));
    }
  }
  else {
    FUN_00586cf0((int *)(puVar2 + 0x80));
    bVar1 = FUN_00584d80();
    if (CONCAT31(extraout_var,bVar1) != 0) {
      if ((uint)(*(int *)((int)unaff_EDI + 0x690) + *(int *)((int)unaff_EDI + 0x68c)) <
          (uint)(((local_184 - local_188) / 0x4c - (int)(local_298 - local_29c) / 0x4c) +
                *(int *)((int)unaff_EDI + 0x688))) {
        FUN_00586d90();
LAB_00581954:
        FUN_00586d90();
        return 0;
      }
      FUN_00582260((int)unaff_EDI,param_1,param_4,param_5);
    }
    FUN_00581b20(puVar2,local_288);
    FUN_00581fe0((int)unaff_EDI,param_1,&local_29c,&local_188,0);
    FUN_00582410();
    FUN_00586d90();
  }
  if ((param_2[0xf] == 0) && (param_2[0x11] == 0)) {
    iVar5 = 0;
    puVar4 = &local_29c;
    local_29c = local_29c & 0xffff;
    local_298 = CONCAT22(0xffff,*(undefined2 *)((int)unaff_EDI + 0x10));
    local_294 = CONCAT22(local_294._2_2_,0xffff);
    local_290 = 9;
    local_28c = param_1;
    puVar3 = FUN_00584e60(unaff_EDI,local_64);
    FUN_00585d60(unaff_EDI,puVar3,(int)puVar4,iVar5);
  }
  FUN_00586d90();
  return 1;
}

