// FUN_008853c5 at 008853c5

undefined4 FUN_008853c5(undefined4 *param_1)

{
  short *psVar1;
  undefined4 uVar2;
  
  psVar1 = (short *)param_1[1];
  if ((psVar1 == (short *)0x0) || (*psVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00883e75(*param_1,psVar1);
  }
  return uVar2;
}

