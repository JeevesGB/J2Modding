// FUN_00619db0 at 00619db0

int FUN_00619db0(void)

{
  undefined1 uVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  float *pfVar4;
  double dVar5;
  float local_10;
  char acStack_c [12];
  
  pfVar4 = &local_10;
  FUN_00619910();
  FUN_00619910();
  iVar2 = _strncmp((char *)in_EAX[1],"rand",4);
  if (iVar2 == 0) {
    FUN_00619820();
    FUN_00619910();
    iVar2 = _strncmp((char *)in_EAX[1],"%",1);
    if (iVar2 == 0) {
      FUN_00619820();
      iVar2 = FUN_0061a120();
      return (int)(0 / (longlong)iVar2);
    }
    return iVar2;
  }
  iVar2 = FUN_00619fa0();
  if (iVar2 == 0) {
    FUN_00619650("Number Expected");
  }
  iVar2 = FUN_00619fa0();
  while (iVar2 != 0) {
    if (&stack0x00000003 <= pfVar4) {
      FUN_00619650("number exceeds maximum length");
    }
    iVar2 = in_EAX[2];
    if (iVar2 == 0) {
      FUN_00619650("no buffer loaded getting CurrrentChar");
      iVar2 = in_EAX[2];
      if (iVar2 != 0) goto LAB_00619e90;
LAB_00619e9c:
      uVar1 = 0;
    }
    else {
LAB_00619e90:
      if ((undefined1 *)(in_EAX[4] + iVar2) <= (undefined1 *)in_EAX[1]) goto LAB_00619e9c;
      uVar1 = *(undefined1 *)in_EAX[1];
    }
    *(undefined1 *)pfVar4 = uVar1;
    pfVar4 = (float *)((int)pfVar4 + 1);
    iVar2 = 1;
    do {
      iVar3 = FUN_00619800((int)in_EAX);
      if (iVar3 != 0) break;
      (**(code **)(*in_EAX + 8))(*(undefined1 *)in_EAX[1]);
      in_EAX[1] = in_EAX[1] + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar2 = FUN_00619880();
    if (iVar2 != 0) break;
    iVar2 = FUN_00619fa0();
  }
  *(undefined1 *)pfVar4 = 0;
  dVar5 = _atof(acStack_c);
  local_10 = (float)dVar5;
  FUN_00619910();
  iVar2 = _strncmp((char *)in_EAX[1],"%",1);
  if (iVar2 == 0) {
    iVar2 = FUN_00619820();
    return iVar2;
  }
  return iVar2;
}

