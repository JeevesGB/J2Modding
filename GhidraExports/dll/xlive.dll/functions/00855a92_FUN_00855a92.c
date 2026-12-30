// FUN_00855a92 at 00855a92

void __fastcall FUN_00855a92(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined1 *puVar6;
  int *piStack_6c;
  int iStack_68;
  int local_64;
  int iStack_5c;
  int *local_58;
  undefined1 auStack_54 [8];
  undefined1 auStack_4c [8];
  undefined **ppuStack_44;
  int *piStack_40;
  undefined1 auStack_3c [32];
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_009d3536;
  local_14 = ExceptionList;
  local_1c = DAT_00a647e0 ^ (uint)&piStack_6c;
  ExceptionList = &local_14;
  local_64 = 0;
  local_58 = param_1;
  if ((int *)param_1[0x5e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5e] + 8))(DAT_00a647e0 ^ (uint)&stack0xffffff88);
  }
  if (param_1[0x68] != 0) {
    (**(code **)(*(int *)(param_1[0x68] + 0x18) + 8))();
  }
  iVar1 = FUN_00853a63();
  if (iVar1 < 0) {
    param_1[0x9a] = -0x7fafffe5;
  }
  else {
    iVar1 = Ordinal_5262(0);
    if (iVar1 == 2) {
      if (param_1[0xc5] != 2) {
        (**(code **)(*(int *)param_1[0x1a] + 8))();
      }
      FUN_00852f8a();
      if ((int *)param_1[0xb2] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0xb2] + 8))();
      }
      iStack_68 = *(int *)param_1[0x7c];
      piStack_6c = param_1 + 0x7b;
      while( true ) {
        iVar1 = iStack_68;
        piVar5 = piStack_6c;
        iStack_5c = param_1[0x7c];
        if ((piStack_6c == (int *)0x0) || (piStack_6c != param_1 + 0x7b)) {
          _invalid_parameter_noinfo();
        }
        if (iVar1 == iStack_5c) break;
        if (piVar5 == (int *)0x0) {
          _invalid_parameter_noinfo();
        }
        if (iVar1 == piVar5[1]) {
          _invalid_parameter_noinfo();
        }
        iVar1 = (**(code **)(**(int **)(iVar1 + 0x14) + 0x14))(param_1);
        if ((iVar1 < 0) && (-1 < local_64)) {
          local_64 = iVar1;
        }
        FUN_00851453();
      }
      FUN_0084d2ea();
      FUN_0084b9b2();
      iVar1 = *(int *)param_1[0x89];
      piVar4 = param_1 + 0x88;
      piVar5 = piVar4;
      piStack_6c = piVar4;
      iStack_68 = iVar1;
      while( true ) {
        iStack_5c = param_1[0x89];
        if ((piVar5 == (int *)0x0) || (piVar5 != piVar4)) {
          _invalid_parameter_noinfo();
        }
        if (iVar1 == iStack_5c) break;
        if (piVar5 == (int *)0x0) {
          _invalid_parameter_noinfo();
        }
        if (iVar1 == piVar5[1]) {
          _invalid_parameter_noinfo();
        }
        ppuStack_44 = Ref<class_TSConnection,class_IByteSource>::vftable;
        piStack_40 = *(int **)(iVar1 + 0x14);
        auStack_3c[0] = 0;
        if (piStack_40 != (int *)0x0) {
          (**(code **)*piStack_40)(auStack_3c);
        }
        uStack_c = 0;
        iVar2 = (**(code **)(*piStack_40 + 0x10))();
        if (iVar2 < 0) {
          if (-1 < local_64) {
            local_64 = iVar2;
          }
          puVar6 = auStack_54;
LAB_00855c8b:
          puVar3 = (undefined4 *)FUN_00854de7(puVar6,piVar5,iVar1);
          piStack_6c = (int *)*puVar3;
          iStack_68 = puVar3[1];
        }
        else {
          if (piStack_40[3] == 3) {
            puVar6 = auStack_4c;
            goto LAB_00855c8b;
          }
          if (piStack_40[3] == 2) {
            (**(code **)(*local_58 + 0x84))();
          }
          FUN_00851453();
        }
        iVar1 = iStack_68;
        piVar5 = piStack_6c;
        uStack_c = 0xffffffff;
        ppuStack_44 = Ref<class_TSConnection,class_IByteSource>::vftable;
        if (piStack_40 != (int *)0x0) {
          (**(code **)(*piStack_40 + 4))(auStack_3c);
        }
      }
    }
  }
  ExceptionList = local_14;
  FUN_0045228a();
  return;
}

