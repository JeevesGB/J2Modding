// FUN_0057d030 at 0057d030

uint * __thiscall FUN_0057d030(void *this,uint *param_1,uint param_2)

{
  int iVar1;
  uint in_EAX;
  uint *puVar2;
  uint uVar3;
  
  if ((in_EAX & 3) != 0) {
    in_EAX = (in_EAX | 3) + 1;
  }
  if (in_EAX <= (param_1[-1] & 0x7fffffff)) {
    if (0x10 < (param_1[-1] & 0x7fffffff) - in_EAX) {
      uVar3 = (param_1[-1] - in_EAX) - 8 & 0x7fffffff;
      *(uint *)(in_EAX + 4 + (int)param_1) = uVar3;
      puVar2 = (uint *)(in_EAX + (int)param_1);
      *(uint *)(uVar3 + 8 + (int)puVar2) = uVar3;
      *puVar2 = in_EAX;
      *(int *)((int)this + 0x100) =
           *(int *)((int)this + 0x100) + ((param_1[-1] & 0x7fffffff) - in_EAX);
      *(int *)((int)this + 0x104) =
           *(int *)((int)this + 0x104) + (in_EAX - (param_1[-1] & 0x7fffffff));
      param_1[-1] = in_EAX | 0x80000000;
      iVar1 = *(int *)((puVar2[1] & 0x7fffffff) + 0xc + (int)puVar2);
      if ((iVar1 != -2) && (-1 < iVar1)) {
        FUN_0057c9c0(0,(int *)((int)puVar2 + (puVar2[1] & 0x7fffffff) + 0x10));
        uVar3 = (*(uint *)((puVar2[1] & 0x7fffffff) + 0xc + (int)puVar2) & 0x7fffffff) + 8 +
                puVar2[1];
        puVar2[1] = uVar3;
        uVar3 = uVar3 & 0x7fffffff;
        *(uint *)(uVar3 + 8 + (int)puVar2) = uVar3;
        puVar2[1] = puVar2[1] & 0x7fffffff;
      }
      FUN_0057ca10();
      return param_1;
    }
    return param_1;
  }
  puVar2 = FUN_0057cc80((int)this,in_EAX,param_2);
  _memcpy(puVar2,param_1,param_1[-1] & 0x7fffffff);
  FUN_0057d150((int)param_1);
  return puVar2;
}

