// FUN_0046cbd4 at 0046cbd4

void FUN_0046cbd4(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *unaff_EDI;
  float fVar3;
  int local_34;
  int local_28 [3];
  undefined4 local_1c [2];
  float local_14;
  int local_10;
  float local_c [2];
  
  local_c[0] = 0.0;
  FUN_00462e0a((int *)*unaff_EDI,(int *)&local_14,0,(int *)local_c,(int *)0x0);
  FUN_0040c332((int *)local_c);
  if (local_14 != 0.0) {
    if ((float)unaff_EDI[0x969] != -2.0) {
      piVar1 = (int *)((int)local_14 + 0x168);
      local_14 = (float)unaff_EDI[0x969] * 0.1;
      FUN_0047f6db(piVar1);
      FUN_0047f044();
      iVar2 = *(int *)(local_34 + 8);
      if (iVar2 != local_34) {
        local_14 = 1.0 - local_14;
        do {
          local_10 = *(int *)(iVar2 + 0x10);
          local_c[0] = *(float *)(iVar2 + 0x14) * local_14;
          FUN_0047ff64(local_28,local_1c,&local_10);
          iVar2 = FUN_0040ce35();
        } while (iVar2 != local_34);
      }
      FUN_0066f870(local_28);
      FUN_0046cb2f();
      FUN_0046cb2f();
    }
    if ((float)unaff_EDI[0x96a] == -2.0) {
      fVar3 = 5.0;
    }
    else {
      fVar3 = (float)unaff_EDI[0x96a] * 3.0 + 2.0;
    }
    iVar2 = *param_1;
    *(undefined4 *)(iVar2 + 0x1a0) = 0x3f800000;
    *(float *)(iVar2 + 0x1a4) = fVar3;
    *(float *)(iVar2 + 0x1a8) = fVar3;
    FUN_0056f0d0();
  }
  return;
}

