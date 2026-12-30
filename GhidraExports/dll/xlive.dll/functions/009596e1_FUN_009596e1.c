// FUN_009596e1 at 009596e1

void FUN_009596e1(undefined4 param_1,int param_2)

{
  undefined1 local_44 [64];
  
  FUN_00938e85(param_1,local_44);
  D3DXVec3TransformCoord(param_2,param_2,local_44);
  D3DXVec3TransformCoord(param_2 + 0xc,param_2 + 0xc,local_44);
  D3DXVec3TransformCoord(param_2 + 0x18,param_2 + 0x18,local_44);
  D3DXVec3TransformCoord(param_2 + 0x24,param_2 + 0x24,local_44);
  return;
}

