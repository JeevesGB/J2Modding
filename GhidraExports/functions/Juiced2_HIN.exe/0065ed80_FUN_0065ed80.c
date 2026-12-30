// FUN_0065ed80 at 0065ed80

void __fastcall FUN_0065ed80(undefined4 param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int in_EAX;
  
  iVar6 = *(int *)(in_EAX + 0xffc);
  fVar1 = *(float *)(iVar6 + 0xfc);
  fVar2 = *(float *)(iVar6 + 0xf8);
  fVar3 = *(float *)(iVar6 + 0xf4);
  fVar4 = param_2[2];
  fVar5 = param_2[1];
  *(float *)(in_EAX + 0xe20) =
       *param_2 +
       *(float *)(in_EAX + 0xdc0) * fVar2 + *(float *)(in_EAX + 0xdc4) * fVar1 +
       *(float *)(in_EAX + 0xdbc) * fVar3 + *(float *)(in_EAX + 0xdc8);
  *(float *)(in_EAX + 0xe24) =
       fVar5 + *(float *)(in_EAX + 0xdcc) * fVar3 + *(float *)(in_EAX + 0xdd0) * fVar2 +
               *(float *)(in_EAX + 0xdd4) * fVar1 + *(float *)(in_EAX + 0xdd8);
  *(float *)(in_EAX + 0xe28) =
       fVar4 + *(float *)(in_EAX + 0xddc) * fVar3 + *(float *)(in_EAX + 0xde0) * fVar2 +
               *(float *)(in_EAX + 0xde4) * fVar1 + *(float *)(in_EAX + 0xde8);
  return;
}

