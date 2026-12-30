// FUN_00488b93 at 00488b93

void __thiscall FUN_00488b93(void *this,float param_1)

{
  bool bVar1;
  int in_EAX;
  int iVar2;
  undefined3 extraout_var;
  int extraout_ECX;
  void *this_00;
  int iVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  ulonglong uVar7;
  
  iVar2 = *(int *)(in_EAX + 0x14);
  if (*(int *)(iVar2 + 0x5c) == 0) {
    return;
  }
  iVar3 = *(int *)(iVar2 + 100);
  if (*(int *)(in_EAX + 0x1d4) == 0) {
    if (*(int *)(*(int *)(*(int *)(in_EAX + 0x18) + 0x10) + 4) == 1) {
      return;
    }
    if (*(int *)(in_EAX + 4) != 0) {
      *(undefined4 *)(in_EAX + 4) = 0;
      *(undefined4 *)(in_EAX + 0x48) = 0;
      if (((*(int *)(*(int *)(in_EAX + 0x10) + 8) == 0) && (*(int *)(iVar2 + 100) == 0)) &&
         (15.0 < *(float *)(*(int *)(in_EAX + 0xc) + 0x18))) {
        *(undefined4 *)(*(int *)(iVar2 + 0x1a8) + 0x10c0) =
             *(undefined4 *)(*(int *)(iVar2 + 0x1a8) + 0x10c4);
      }
    }
    iVar2 = *(int *)(in_EAX + 0x14);
    if (*(float *)(*(int *)(iVar2 + 0x1a8) + 0x10c0) == *(float *)(*(int *)(iVar2 + 0x1a8) + 0x10c4)
       ) {
      *(undefined4 *)(in_EAX + 0x48) = 0;
    }
    else {
      fVar5 = *(float *)(in_EAX + 0x48) - param_1;
      *(float *)(in_EAX + 0x48) = fVar5;
      if (fVar5 <= 0.0) {
        fVar5 = 0.0;
      }
      *(float *)(in_EAX + 0x48) = fVar5;
      if (fVar5 != 0.0) {
        return;
      }
    }
    if (*(int *)(iVar2 + 100) == 0) {
      if (((*(int *)(in_EAX + 600) != 0) ||
          (*(float *)(in_EAX + 0x238) <= 1.0 && *(float *)(in_EAX + 0x238) != 1.0)) ||
         (*(int *)(in_EAX + 0x26c) != 3)) goto LAB_00488dd7;
      if (10.0 < *(float *)(in_EAX + 0x164) || *(float *)(in_EAX + 0x164) == 10.0) {
        iVar2 = FUN_004872a5(in_EAX);
        if ((iVar2 == *(int *)(*(int *)(in_EAX + 0xc) + 0x14)) &&
           (fVar4 = FUN_00487278(*(int *)(in_EAX + 0xc)), (float10)DAT_0078baf0 < fVar4)) {
          iVar3 = FUN_00488949(extraout_ECX);
          goto LAB_00488d0b;
        }
        bVar1 = FUN_00488a3f();
        iVar3 = CONCAT31(extraout_var,bVar1);
        fVar5 = 0.2;
      }
      else {
        iVar3 = FUN_004888a2();
LAB_00488d0b:
        fVar5 = 0.35;
      }
      if (iVar3 == 0) goto LAB_00488dd7;
      iVar2 = *(int *)(*(int *)(in_EAX + 0x14) + 0x1a8);
      fVar6 = (*(float *)(iVar2 + 0x10c0) / *(float *)(iVar2 + 0x10c4)) * 2.8 + 1.2;
      fVar4 = FUN_004887c3(fVar6);
      FUN_0048881a(this_00,(float)(fVar4 * (float10)DAT_00796808),(float)fVar4);
      if (fVar5 < ABS(fVar6)) {
        iVar3 = 0;
      }
      if ((iVar3 == 0) || (iVar2 = FUN_0045d65d(), iVar2 != 0)) goto LAB_00488dd7;
    }
    else {
      if (*(int *)(in_EAX + 0x26c) != 3) {
        iVar3 = 0;
      }
      if (*(int *)(*(int *)(in_EAX + 0x10) + 8) != 0) {
        iVar3 = 0;
      }
      if (*(float *)(*(int *)(iVar2 + 0x1a8) + 0x1088) <= 0.2) goto LAB_00488dd7;
    }
  }
  else {
    iVar2 = *(int *)(in_EAX + 0x24);
    FUN_00487278((int)this);
    uVar7 = FUN_00497773();
    if (((*(byte *)((int)uVar7 + *(int *)(iVar2 + 0x28)) & 2) != 0) &&
       (iVar2 = FUN_0045d65d(), iVar2 != 0)) {
      iVar3 = 1;
      goto LAB_00488dd7;
    }
  }
  iVar3 = 0;
LAB_00488dd7:
  if (*(int *)(*(int *)(in_EAX + 0x14) + 100) != iVar3) {
    FUN_0045d6a0();
  }
  if (iVar3 == 0) {
    *(undefined4 *)(in_EAX + 0x48) = 0x3dcccccd;
  }
  return;
}

