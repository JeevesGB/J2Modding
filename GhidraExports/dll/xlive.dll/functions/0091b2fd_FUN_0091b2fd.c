// FUN_0091b2fd at 0091b2fd

int __fastcall FUN_0091b2fd(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  iVar3 = 0;
  local_c = 0;
  local_8 = param_1;
  piVar2 = (int *)FUN_00936e15(8);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = 0;
    piVar2[1] = 0;
  }
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ff8fff2;
  }
  else {
    local_8 = FUN_00919f2c(*(undefined2 *)(param_1 + 0x46),*(undefined2 *)(param_1 + 0x48),piVar2);
    if (-1 < local_8) {
      if ((int)((ulonglong)*(ushort *)(param_1 + 0x48) /
               (ulonglong)(longlong)(int)(uint)*(ushort *)(param_1 + 0x38)) != 0) {
        do {
          FUN_0091ac8f(&local_c);
          if (local_c == 0) goto LAB_0091b3d8;
          *(undefined2 *)(local_c + 0x20) = 0;
          *(short *)(local_c + 0x22) = *(short *)(param_1 + 0x38) * (short)iVar3;
          *(undefined2 *)(local_c + 0x24) = *(undefined2 *)(param_1 + 0x46);
          *(undefined2 *)(local_c + 0x26) = *(undefined2 *)(param_1 + 0x38);
          FUN_0091a5e3(local_c,piVar2);
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)((ulonglong)*(ushort *)(param_1 + 0x48) /
                              (ulonglong)(longlong)(int)(uint)*(ushort *)(param_1 + 0x38)));
      }
      FUN_00936e27(*(undefined4 *)(param_1 + 0x40));
      iVar3 = FUN_00936e58(*(undefined4 *)(param_1 + 0x40),(uint)*(ushort *)(param_1 + 0x44) * 4 + 4
                          );
      if (iVar3 != 0) {
        *(int *)(param_1 + 0x40) = iVar3;
        *(int **)(iVar3 + (uint)*(ushort *)(param_1 + 0x44) * 4) = piVar2;
        *(short *)(param_1 + 0x44) = *(short *)(param_1 + 0x44) + 1;
        FUN_00936e27(*(undefined4 *)(param_1 + 0x40));
        for (iVar3 = piVar2[1]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x14)) {
          FUN_0091af02(iVar3);
        }
        return 0;
      }
      FUN_00936e27(*(undefined4 *)(param_1 + 0x40));
LAB_0091b3d8:
      local_8 = -0x7ff8fff2;
    }
    piVar1 = (int *)*piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
      iVar3 = piVar2[1];
      while (iVar3 != 0) {
        local_c = *(int *)(iVar3 + 0x14);
        FUN_0091a5a2(iVar3);
        FUN_00919cbc(iVar3);
        iVar3 = local_c;
      }
    }
    FUN_00936e40(piVar2);
  }
  return local_8;
}

