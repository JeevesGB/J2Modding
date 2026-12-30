// FUN_004cea8a at 004cea8a

void __thiscall FUN_004cea8a(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined1 local_10 [4];
  int local_c;
  
  FUN_005c5f40(this,"LIFT1",(int)local_10);
  if (local_c == 0) {
    FUN_0042a282((int)local_10);
  }
  else {
    fVar5 = DAT_0078f2a4;
    fVar4 = DAT_0078b798;
    if (*(int *)(param_1 + 0x80) != 0) {
      fVar5 = DAT_0078b798;
      fVar4 = DAT_0078f2a4;
    }
    fVar3 = FUN_0040cd5e(fVar4,fVar5);
    if (*(float *)(param_1 + 0x78) <= 1.0 && *(float *)(param_1 + 0x78) != 1.0) {
      if ((*(int *)(DAT_007a08e8 + 0x78) != 0) && (*(int *)(param_1 + 0x84) == 0)) {
        local_18 = 0;
        local_1c = 0.0;
        local_20 = 0;
        piVar1 = FUN_0052ee60();
        *(int **)(param_1 + 0x7c) = piVar1;
        if (piVar1 != (int *)0x0) {
          iVar6 = 0;
          iVar2 = FUN_00466e62(*(int *)(param_1 + 0x40));
          FUN_005b6eb0(*(int *)(iVar2 + 0x214) + 0x18,iVar6);
          (**(code **)(**(int **)(param_1 + 0x7c) + 0x30))(0x3f800000);
          (**(code **)(**(int **)(param_1 + 0x7c) + 0x48))(0x3727c5ac);
          (**(code **)(**(int **)(param_1 + 0x7c) + 0x3c))(0);
          (**(code **)(**(int **)(param_1 + 0x7c) + 0x58))(0);
          (**(code **)(**(int **)(param_1 + 0x7c) + 0x78))(0xb);
          *(undefined4 *)(param_1 + 0x84) = 1;
        }
      }
      fVar5 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 0.35 + *(float *)(param_1 + 0x78);
      *(float *)(param_1 + 0x78) = fVar5;
      fVar4 = 0.0;
      if ((0.0 <= fVar5) && (fVar4 = 1.0, fVar5 <= 1.0)) {
        fVar4 = fVar5;
      }
      *(float *)(param_1 + 0x78) = fVar4;
    }
    if (*(float *)(param_1 + 0x78) < 1.0) {
      FUN_00466e62(*(int *)(param_1 + 0x40));
      FUN_004cedfb();
    }
    else {
      *(undefined4 *)(param_1 + 0x84) = 0;
    }
    FUN_00401148(&local_20);
    local_1c = (float)fVar3;
    FUN_0049cb53(local_c);
    FUN_0042a282((int)local_10);
  }
  return;
}

