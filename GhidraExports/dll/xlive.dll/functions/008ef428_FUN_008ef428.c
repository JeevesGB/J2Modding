// FUN_008ef428 at 008ef428

long __thiscall FUN_008ef428(int param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  long lVar4;
  
  puVar2 = param_3;
  if (param_3 == (uint *)0x0) {
    lVar4 = -0x7ff8ffa9;
  }
  else {
    lVar4 = StringCchLengthA((char *)(param_1 + 0x12e),0x104,(uint *)&param_3);
    puVar3 = param_3;
    if (-1 < lVar4) {
      if (param_3 == (uint *)0x0) {
        lVar4 = -0x7ff8fb70;
      }
      else {
        if ((param_2 == 0) || (puVar1 = (uint *)*puVar2, puVar1 <= param_3)) {
          lVar4 = -0x7ff8ff86;
        }
        else {
          lVar4 = FID_conflict__StringCchCopyA_12(param_2,puVar1,(char *)(param_1 + 0x12e));
        }
        *puVar2 = (int)puVar3 + 1;
      }
    }
  }
  return lVar4;
}

