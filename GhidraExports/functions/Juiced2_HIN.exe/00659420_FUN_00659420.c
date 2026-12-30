// FUN_00659420 at 00659420

undefined4 * FUN_00659420(int *param_1,int param_2,int *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  float fVar12;
  
  piVar7 = param_1;
  param_1[1] = 0x4001;
  *param_1 = (int)jet::Physics::public_interface::IObject::vftable;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  piVar10 = param_1 + 0xb;
  iVar11 = 7;
  do {
    FUN_0064b450(piVar10);
    iVar8 = param_2;
    piVar10 = piVar10 + 0x66;
    iVar11 = iVar11 + -1;
  } while (-1 < iVar11);
  piVar7[0x361] = 0x3f800000;
  piVar7[0x35c] = 0x3f800000;
  piVar7[0x357] = 0x3f800000;
  piVar7[0x35f] = 0;
  piVar7[0x35b] = 0;
  piVar7[0x360] = 0;
  piVar7[0x358] = 0;
  piVar7[0x35d] = 0;
  piVar7[0x359] = 0;
  piVar7[0x362] = 0;
  piVar7[0x35e] = 0;
  piVar7[0x35a] = 0;
  piVar7[0x36d] = 0x3f800000;
  piVar7[0x368] = 0x3f800000;
  piVar7[0x363] = 0x3f800000;
  piVar7[0x36b] = 0;
  piVar7[0x367] = 0;
  piVar7[0x36c] = 0;
  piVar7[0x364] = 0;
  piVar7[0x369] = 0;
  piVar7[0x365] = 0;
  piVar7[0x36e] = 0;
  piVar7[0x36a] = 0;
  piVar7[0x366] = 0;
  piVar7[0x379] = 0x3f800000;
  piVar7[0x374] = 0x3f800000;
  piVar7[0x36f] = 0x3f800000;
  piVar7[0x377] = 0;
  piVar7[0x373] = 0;
  piVar7[0x378] = 0;
  piVar7[0x370] = 0;
  piVar7[0x375] = 0;
  piVar7[0x371] = 0;
  piVar7[0x37a] = 0;
  piVar7[0x376] = 0;
  piVar7[0x372] = 0;
  piVar7[0x351] = 0;
  piVar7[0x352] = 0;
  piVar7[0x385] = 0x3f800000;
  piVar7[0x380] = 0x3f800000;
  piVar7[0x37b] = 0x3f800000;
  piVar7[899] = 0;
  piVar7[0x37f] = 0;
  piVar7[900] = 0;
  piVar7[0x37c] = 0;
  piVar7[0x381] = 0;
  piVar7[0x37d] = 0;
  piVar7[0x386] = 0;
  piVar7[0x382] = 0;
  piVar7[0x37e] = 0;
  piVar7[0x3f0] = 0;
  piVar7[0x3ef] = 0;
  piVar7[0x3f1] = 0;
  piVar7[0x3f4] = 0;
  piVar7[0x3f3] = 0;
  piVar7[0x3f5] = 0;
  piVar7[0x3ff] = 0;
  iVar11 = *(int *)(param_2 + 4);
  if (iVar11 != piVar7[3]) {
    if (iVar11 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar11 + 4) + 4) + 8 + iVar11));
    }
    iVar11 = piVar7[3];
    piVar7[3] = *(int *)(iVar8 + 4);
    if (iVar11 != 0) {
      piVar10 = (int *)(*(int *)(*(int *)(iVar11 + 4) + 4) + 4 + iVar11);
      uVar9 = InterlockedDecrement(piVar10 + 1);
      if ((uVar9 & 0x3fff) == 0) {
        if (0x4000 < (uVar9 & 0x7ffc000)) {
          (**(code **)(*piVar10 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  param_1 = (int *)0x0;
  FUN_005fe580((int *)&param_1);
  piVar10 = param_3;
  iVar11 = *(int *)(*param_3 + 0xd8);
  piVar7[5] = iVar11;
  piVar7[6] = iVar11;
  iVar11 = *param_3;
  if (iVar11 != piVar7[0x3ff]) {
    if (iVar11 != 0) {
      InterlockedIncrement((LONG *)(iVar11 + 4));
    }
    param_1 = (int *)piVar7[0x3ff];
    piVar7[0x3ff] = *piVar10;
    if (param_1 != (int *)0x0) {
      uVar9 = InterlockedDecrement(param_1 + 1);
      if ((uVar9 & 0x3fff) == 0) {
        if (0x4000 < (uVar9 & 0x7ffc000)) {
          (**(code **)(*param_1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  piVar7[7] = -1;
  if (piVar7[8] != 0) {
    piVar7[8] = 0;
    FUN_0056f130();
  }
  if (piVar7[9] != 0) {
    piVar7[9] = 0;
    FUN_0056f130();
  }
  piVar7[0x400] = 0;
  piVar7[10] = 0;
  _memset(piVar7 + 0x33b,0,0x60);
  piVar7[0x353] = 0;
  piVar7[0x354] = 0;
  piVar7[0x355] = 0;
  piVar7[0x356] = 0;
  piVar7[0x357] = 0x3f800000;
  piVar7[0x358] = 0;
  piVar7[0x359] = 0;
  piVar7[0x35a] = 0;
  piVar7[0x35b] = 0;
  piVar7[0x35c] = 0x3f800000;
  piVar7[0x35d] = 0;
  piVar7[0x35e] = 0;
  piVar7[0x35f] = 0;
  piVar7[0x360] = 0;
  piVar7[0x361] = 0x3f800000;
  piVar7[0x362] = 0;
  piVar7[0x363] = 0x3f800000;
  piVar7[0x364] = 0;
  piVar7[0x365] = 0;
  piVar7[0x366] = 0;
  piVar7[0x367] = 0;
  piVar7[0x368] = 0x3f800000;
  piVar7[0x369] = 0;
  piVar7[0x36a] = 0;
  piVar7[0x36b] = 0;
  piVar7[0x36c] = 0;
  piVar7[0x36d] = 0x3f800000;
  piVar7[0x36e] = 0;
  piVar7[0x36f] = 0x3f800000;
  piVar7[0x370] = 0;
  piVar7[0x371] = 0;
  piVar7[0x372] = 0;
  piVar7[0x373] = 0;
  piVar7[0x374] = 0x3f800000;
  piVar7[0x375] = 0;
  piVar7[0x376] = 0;
  piVar7[0x377] = 0;
  piVar7[0x378] = 0;
  piVar7[0x379] = 0x3f800000;
  piVar7[0x37a] = 0;
  piVar7[0x37b] = 0x3f800000;
  piVar7[0x37c] = 0;
  piVar7[0x37d] = 0;
  piVar7[0x37e] = 0;
  piVar7[0x37f] = 0;
  piVar7[0x380] = 0x3f800000;
  piVar7[0x381] = 0;
  piVar7[0x382] = 0;
  piVar7[899] = 0;
  piVar7[900] = 0;
  piVar7[0x385] = 0x3f800000;
  piVar7[0x386] = 0;
  piVar7[0x387] = 0;
  FUN_00653b20();
  piVar7[0x400] = 0;
  piVar7[0x38a] = 0;
  piVar7[0x389] = 0;
  piVar7[0x388] = 0;
  piVar7[0x392] = 0;
  piVar7[0x391] = 0;
  piVar7[0x390] = 0;
  piVar7[0x396] = 0;
  piVar7[0x395] = 0;
  piVar7[0x394] = 0;
  piVar7[0x39a] = 0;
  piVar7[0x399] = 0;
  piVar7[0x398] = 0;
  piVar7[0x39e] = 0;
  piVar7[0x39d] = 0;
  piVar7[0x39c] = 0;
  piVar7[0x3a2] = 0;
  piVar7[0x3a1] = 0;
  piVar7[0x3a0] = 0;
  piVar7[0x3a6] = 0;
  piVar7[0x3a5] = 0;
  piVar7[0x3a4] = 0;
  pfVar1 = (float *)(piVar7 + 0x38c);
  piVar7[0x3aa] = 0;
  piVar7[0x3a9] = 0;
  piVar7[0x3a8] = 0;
  FUN_005a73a0();
  fVar2 = (float)piVar7[0x38d];
  fVar3 = *pfVar1;
  fVar4 = (float)piVar7[0x38e];
  fVar5 = (float)piVar7[0x38f];
  fVar12 = 1.0 / (SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4 + fVar5 * fVar5) +
                 1.1920929e-07);
  *pfVar1 = fVar12 * fVar3;
  piVar7[0x38d] = (int)(fVar12 * fVar2);
  piVar7[0x38f] = (int)(fVar12 * fVar5);
  piVar7[0x38e] = (int)(fVar12 * fVar4);
  piVar7[0x3ae] = 0;
  piVar7[0x3ad] = 0;
  piVar7[0x3ac] = 0;
  piVar7[0x3b2] = 0;
  piVar7[0x3b1] = 0;
  piVar7[0x3b0] = 0;
  piVar7[0x3b6] = 0;
  piVar7[0x3b5] = 0;
  piVar7[0x3b4] = 0;
  piVar7[0x3ba] = 0;
  piVar7[0x3b9] = 0;
  piVar7[0x3b8] = 0;
  piVar7[0x3be] = 0;
  piVar7[0x3bd] = 0;
  piVar7[0x3bc] = 0;
  piVar7[0x3c2] = 0;
  piVar7[0x3c1] = 0;
  piVar7[0x3c0] = 0;
  piVar7[0x3c6] = 0;
  piVar7[0x3c5] = 0;
  piVar7[0x3c4] = 0;
  piVar7[0x3ca] = 0;
  piVar7[0x3c9] = 0;
  piVar7[0x3c8] = 0;
  piVar7[0x3ce] = 0;
  piVar7[0x3cd] = 0;
  piVar7[0x3cc] = 0;
  piVar7[0x3d0] = 0;
  piVar7[0x3d1] = 1;
  piVar7[0x3d2] = 0;
  piVar7[0x3d3] = 0;
  piVar7[0x3d4] = 0x3f800000;
  piVar7[0x3d7] = 0;
  piVar7[0x3d6] = 0;
  piVar7[0x3d5] = 0;
  piVar7[0x3db] = 0;
  piVar7[0x3da] = 0;
  piVar7[0x3d9] = 0;
  piVar7[0x3de] = 0;
  piVar7[0x3dd] = 0;
  piVar7[0x3e1] = 0;
  piVar7[0x3e0] = 0;
  piVar7[0x3df] = 0;
  piVar7[0x3e3] = 0;
  piVar7[0x3e4] = 0;
  piVar7[0x3e5] = 0;
  piVar7[0x3f9] = 0;
  piVar7[0x3f8] = 0;
  piVar7[0x3f7] = 0;
  piVar7[0x3fb] = 0;
  piVar7[0x3fc] = 0;
  piVar7[0x3fd] = 0;
  piVar7[0x3fe] = 0;
  FUN_0065ecf0((int)piVar7);
  if (*(int *)(piVar7[0x3ff] + 0x110) == 0) {
    piVar7[0x3ee] = 0;
    piVar7[1000] = 0;
    piVar7[999] = 0;
    piVar7[0x3e6] = 0;
    piVar7[0x3ea] = 0;
    piVar7[0x3eb] = 0;
    uVar6 = 0;
  }
  else {
    piVar7[0x3ee] = 1;
    piVar7[0x3e6] = piVar7[0x388];
    piVar7[999] = piVar7[0x389];
    piVar7[1000] = piVar7[0x38a];
    *(undefined8 *)(piVar7 + 0x3ea) = *(undefined8 *)pfVar1;
    uVar6 = *(undefined8 *)(piVar7 + 0x38e);
  }
  *(undefined8 *)(piVar7 + 0x3ec) = uVar6;
  FUN_00655e00();
  return piVar7;
}

