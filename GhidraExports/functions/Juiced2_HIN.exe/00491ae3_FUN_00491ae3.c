// FUN_00491ae3 at 00491ae3

int FUN_00491ae3(void *param_1,float *param_2,int param_3)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int local_c;
  float local_8;
  
  local_c = 0;
  local_8 = 3.4028235e+38;
  while (in_EAX != param_3) {
    fVar4 = *param_2 - *(float *)(in_EAX + 0x10);
    fVar6 = param_2[2] - *(float *)(in_EAX + 0x18);
    fVar5 = param_2[1] - *(float *)(in_EAX + 0x14);
    fVar3 = FUN_0040d196(fVar6 * fVar6 + fVar4 * fVar4 + fVar5 * fVar5);
    if ((float)fVar3 < local_8) {
      local_c = in_EAX;
      local_8 = (float)fVar3;
    }
    iVar1 = *(int *)((int)param_1 + 0x140);
    iVar2 = FUN_00418b74(param_1,(in_EAX - iVar1) / 0x70);
    in_EAX = iVar2 * 0x70 + iVar1;
  }
  return local_c;
}

