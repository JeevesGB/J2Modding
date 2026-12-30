// FUN_00418c6a at 00418c6a

void FUN_00418c6a(int param_1,int param_2)

{
  undefined4 *in_EAX;
  
  FUN_0042dc10(param_1,param_2,0);
  *in_EAX = CStaticGameModel::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) = CStaticGameModel::vftable;
  return;
}

