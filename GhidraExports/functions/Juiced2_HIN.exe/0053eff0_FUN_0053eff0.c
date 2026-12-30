// FUN_0053eff0 at 0053eff0

void FUN_0053eff0(undefined *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_EAX;
  uint uVar3;
  undefined4 *unaff_ESI;
  
  uVar3 = in_EAX - (int)unaff_ESI;
  while (8 < (int)(uVar3 & 0xfffffff8)) {
    uVar1 = *(undefined4 *)((int)unaff_ESI + (uVar3 - 8));
    uVar2 = *(undefined4 *)((int)unaff_ESI + (uVar3 - 4));
    *(undefined4 *)((int)unaff_ESI + (uVar3 - 8)) = *unaff_ESI;
    *(undefined4 *)((int)unaff_ESI + (uVar3 - 4)) = unaff_ESI[1];
    uVar3 = uVar3 - 8;
    FUN_0053f0e0(0,(int)uVar3 >> 3,param_1,uVar1,uVar2);
  }
  return;
}

