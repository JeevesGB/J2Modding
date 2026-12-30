// FUN_0064fb50 at 0064fb50

void FUN_0064fb50(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  int *in_EAX;
  uint uVar5;
  uint uVar6;
  void *this;
  void *extraout_ECX;
  int *piVar7;
  float fVar8;
  
  piVar4 = param_2;
  piVar7 = (int *)*param_2;
  if (piVar7 != (int *)0x0) {
    InterlockedIncrement(piVar7 + 1);
  }
  param_2 = piVar7;
  FUN_00659420(in_EAX,param_1,(int *)&param_2);
  if ((piVar7 != (int *)0x0) && (uVar5 = InterlockedDecrement(piVar7 + 1), (uVar5 & 0x3fff) == 0)) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*piVar7 + 0xc))();
    }
    FUN_0056f130();
  }
  *in_EAX = (int)jet::Physics::public_interface::ICar::vftable;
  in_EAX[0x406] = 0x3f800000;
  in_EAX[0x407] = 0;
  in_EAX[0x408] = 0;
  in_EAX[0x409] = 0x3f800000;
  in_EAX[0x40a] = 0x3f800000;
  in_EAX[0x40b] = 0;
  in_EAX[0x40c] = 0x3f800000;
  in_EAX[0x40d] = 0x3f800000;
  in_EAX[0x40e] = 0x3f800000;
  in_EAX[0x40f] = 0;
  in_EAX[0x410] = 0;
  in_EAX[0x411] = 0x3f800000;
  in_EAX[0x412] = 0x3f800000;
  in_EAX[0x413] = 0;
  in_EAX[0x414] = 0x3f800000;
  in_EAX[0x415] = 0x3f800000;
  in_EAX[0x401] = 0;
  in_EAX[0x402] = 0;
  in_EAX[0x403] = 0;
  in_EAX[0x404] = 0;
  in_EAX[0x405] = 0;
  in_EAX[0x416] = 0x3f800000;
  in_EAX[0x417] = 0;
  in_EAX[0x418] = 0;
  in_EAX[0x419] = 0x3f800000;
  in_EAX[0x41a] = 0x3f800000;
  in_EAX[0x41b] = 0;
  in_EAX[0x41c] = 0x3f800000;
  in_EAX[0x41d] = 0x3f800000;
  iVar1 = *piVar4;
  if (iVar1 != in_EAX[0x401]) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    piVar7 = (int *)in_EAX[0x401];
    in_EAX[0x401] = *piVar4;
    if ((piVar7 != (int *)0x0) && (uVar5 = InterlockedDecrement(piVar7 + 1), (uVar5 & 0x3fff) == 0))
    {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  this = (void *)0x0;
  piVar7 = (int *)0x0;
  do {
    FUN_0064f9d0(this,in_EAX,piVar7);
    piVar7 = (int *)((int)piVar7 + 1);
    this = extraout_ECX;
  } while (piVar7 < &DAT_00000004);
  iVar1 = in_EAX[0x401];
  fVar8 = *(float *)(iVar1 + 0x17c);
  if (0.0 <= fVar8) {
    if (1.0 < fVar8) {
      fVar8 = 1.0;
    }
  }
  else {
    fVar8 = 0.0;
  }
  in_EAX[0x406] = (int)fVar8;
  fVar8 = *(float *)(iVar1 + 0x180);
  if (0.0 <= fVar8) {
    if (1.0 < fVar8) {
      fVar8 = 1.0;
    }
  }
  else {
    fVar8 = 0.0;
  }
  in_EAX[0x40e] = (int)fVar8;
  fVar8 = *(float *)(iVar1 + 0x184);
  if (0.0 <= fVar8) {
    if (1.0 < fVar8) {
      fVar8 = 1.0;
    }
  }
  else {
    fVar8 = 0.0;
  }
  in_EAX[0x416] = (int)fVar8;
  iVar2 = *(int *)(iVar1 + 0x18c);
  in_EAX[0x439] = in_EAX[0x439] & 0xfffffe70;
  uVar5 = in_EAX[0x439];
  in_EAX[0x41e] = iVar2;
  in_EAX[0x400] = 1;
  in_EAX[0x41f] = 0;
  in_EAX[0x420] = 0;
  in_EAX[0x421] = 0;
  in_EAX[0x422] = 0;
  in_EAX[0x423] = 0;
  in_EAX[0x424] = 0;
  in_EAX[0x425] = 0;
  in_EAX[0x427] = 0;
  in_EAX[0x428] = 0;
  in_EAX[0x429] = 0;
  if (*(int *)(iVar1 + 0x16c) == 0) {
    uVar6 = 1;
  }
  else {
    param_2 = *(int **)(iVar1 + 0x168);
    piVar7 = (int *)FUN_0060c7d0();
    uVar6 = *(uint *)(*piVar7 + 0x10);
  }
  uVar6 = (uVar6 & 0xf | 0x10) << 10;
  in_EAX[0x439] = uVar6 | uVar5 & 0xfffc41ff;
  in_EAX[0x42a] = 0x3f800000;
  in_EAX[0x42b] = 0x3f800000;
  in_EAX[0x42c] = 0;
  in_EAX[0x42d] = 0;
  in_EAX[0x42e] = 0;
  in_EAX[0x42f] = 0;
  in_EAX[0x430] = *(int *)(iVar1 + 0x1a4);
  iVar1 = *(int *)(iVar1 + 0x1a8);
  in_EAX[0x432] = 0x3ecccccd;
  in_EAX[0x431] = iVar1;
  fVar8 = DAT_0076888c;
  bVar3 = DAT_0076888c == 0.0;
  in_EAX[0x439] = uVar6 | uVar5 & 0xfffc41cf | 0x40;
  in_EAX[0x433] = 0;
  if (bVar3) {
    fVar8 = 0.0;
  }
  else {
    fVar8 = 1.0 / fVar8;
  }
  in_EAX[0x434] = (int)fVar8;
  in_EAX[0x435] = 0;
  in_EAX[0x436] = 0;
  in_EAX[0x437] = 0;
  in_EAX[0x3d1] = 0;
  in_EAX[0x3d0] = 0;
  if ((in_EAX[0x3d2] == 0) && (in_EAX[0x3ee] == 0)) {
    piVar7 = (int *)0x1;
  }
  else {
    piVar7 = (int *)0x0;
  }
  FUN_00659d50(piVar7);
  *(undefined4 *)(in_EAX[0x402] + 0x10) = 5;
  *(undefined4 *)(in_EAX[0x403] + 0x10) = 6;
  *(undefined4 *)(in_EAX[0x404] + 0x10) = 7;
  *(undefined4 *)(in_EAX[0x405] + 0x10) = 8;
  return;
}

