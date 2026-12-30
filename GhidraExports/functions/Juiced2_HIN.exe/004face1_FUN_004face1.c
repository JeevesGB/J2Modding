// FUN_004face1 at 004face1

void FUN_004face1(int param_1)

{
  char cVar1;
  undefined3 extraout_var;
  int iVar2;
  int iVar3;
  float fVar4;
  int local_1c [4];
  int local_c;
  
  FUN_0040c3c2(local_1c);
  iVar3 = (int)*(float *)(param_1 + 8) * 0x80 + 8 + DAT_007992a4;
  local_c = iVar3;
  cVar1 = FUN_004f20e1((int)*(float *)(param_1 + 0xc));
  FUN_004f5cbc((int *)(DAT_007992b0 + 4));
  if ((*(float *)(param_1 + 0xc) == 0.0) || (*(int *)(iVar3 + 0xc) == 0)) {
    FUN_0040c480(local_1c);
  }
  else {
    FUN_0040c480(local_1c);
    FUN_0040c113((int)*(float *)(param_1 + 8));
  }
  iVar3 = DAT_007a08e8;
  fVar4 = *(float *)(param_1 + 8);
  if (*(int *)(DAT_007a08e8 + 0x428) == 0) {
    iVar3 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),0);
    if (fVar4 != (float)**(int **)(iVar3 + 0x274)) {
      FUN_00417e61((int)fVar4,(int)local_1c,0);
      goto LAB_004fae42;
    }
  }
  else {
    iVar2 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),0);
    if ((fVar4 != (float)**(int **)(iVar2 + 0x274)) &&
       (iVar3 = FUN_004154ab(*(int *)(iVar3 + 0x3a4),1), fVar4 != (float)**(int **)(iVar3 + 0x274)))
    goto LAB_004fae42;
  }
  FUN_004fae82(param_1);
LAB_004fae42:
  FUN_004f1a45(*(int *)(*(int *)(local_c + 0x10) + 8) * 0x78 + 4 + DAT_007992b8,
               (undefined1 *)CONCAT31(extraout_var,cVar1),1,DAT_0078f290);
  if (local_1c[0] != 0) {
    FUN_0056e3b0(local_1c[0]);
  }
  return;
}

