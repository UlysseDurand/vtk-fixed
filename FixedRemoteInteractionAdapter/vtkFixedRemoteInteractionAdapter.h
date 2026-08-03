// SPDX-FileCopyrightText: Copyright (c) Ken Martin, Will Schroeder, Bill Lorensen
// SPDX-License-Identifier: BSD-3-Clause
#ifndef vtkFixedRemoteInteractionAdapter_h
#define vtkFixedRemoteInteractionAdapter_h

#include "vtkFixedRemoteInteractionAdapterModule.h" // For export macro
#include "vtkObject.h"

class VTKFIXEDREMOTEINTERACTIONADAPTER_EXPORT vtkFixedRemoteInteractionAdapter : public vtkObject
{
public:
  static vtkFixedRemoteInteractionAdapter* New();
  vtkTypeMacro(vtkFixedRemoteInteractionAdapter, vtkObject);
  void PrintSelf(ostream& os, vtkIndent indent) override;

  vtkFixedRemoteInteractionAdapter() = default;
  ~vtkFixedRemoteInteractionAdapter() override = default;

private:
  vtkFixedRemoteInteractionAdapter(const vtkFixedRemoteInteractionAdapter&) = delete;
  void operator=(const vtkFixedRemoteInteractionAdapter&) = delete;
};

#endif
