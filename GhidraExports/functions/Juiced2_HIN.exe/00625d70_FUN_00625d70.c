// FUN_00625d70 at 00625d70

void FUN_00625d70(void)

{
  int *piVar1;
  int *piVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  
  uStack_2c = 0x625d81;
  FUN_00432078();
  iVar5 = DAT_007b3734;
  uStack_2c = *(undefined4 *)(DAT_007b3734 + 0x4c);
  piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
  fStack_34 = *(float *)(*(int *)(DAT_007b3734 + 8) + 8);
  fStack_30 = 0.0;
  fStack_38 = 0.0;
  (**(code **)(*piVar1 + 400))(piVar1);
  DAT_0079e748 = iVar5;
  iVar5 = *(int *)(*(int *)(*(int *)(DAT_007b3738 + 0xc) + 4) + 8);
  piVar1 = (int *)(DAT_007b3738 + 0xc);
  if (DAT_007a0e14 != iVar5) {
    piVar2 = *(int **)(*(int *)(*(int *)(*(int *)(DAT_007b3738 + 8) + 8) + 0x7a0) + 8);
    (**(code **)(*piVar2 + 0x15c))(piVar2,iVar5);
    DAT_007a0e14 = *(int *)(*(int *)(*piVar1 + 4) + 8);
  }
  fVar6 = *(float *)(in_EAX + 0x164) * 0.5;
  (**(code **)(*DAT_007a0ee4 + 0x28))(DAT_007a0eec,&stack0xffffffdc);
  fStack_38 = *(float *)(in_EAX + 300) * fVar6;
  fStack_34 = *(float *)(in_EAX + 0x130) * fVar6;
  fStack_30 = *(float *)(in_EAX + 0x134) * fVar6;
  (**(code **)(*DAT_007a0ee4 + 0x24))(DAT_007a0ef0,&fStack_38);
  iVar5 = 0;
  while( true ) {
    piVar1 = DAT_007a0ee4;
    if (DAT_007a0ee4[4] == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(DAT_007a0ee4[4] + 0x1c);
      iVar3 = FUN_005dcac0();
      iVar4 = *(int *)(iVar3 * 0x2c + 0x1c + *(int *)(iVar4 + 0x34));
    }
    if (iVar4 <= iVar5) break;
    FUN_005da770((int)piVar1,iVar5);
    piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    (**(code **)(*piVar1 + 0x144))(piVar1,5,0,2);
    iVar5 = iVar5 + 1;
  }
  return;
}

